InputOutput sInputOutput;

HINSTANCE g_hInst;

bool InputOutput::Init(HINSTANCE hInst)
{
	g_hInst = hInst;

	if ( !this->KeyboardSetHook(true) )
		return false;

	if (!this->MouseSetHook(true))
		return false;

	return true;
}

BOOL InputOutput::MouseSetHook(bool set_or_clear) {
	if (set_or_clear) {
		if (!this->MouseHook) {
			DWORD Pid = 0;
			this->MouseHook = SetWindowsHookEx(WH_MOUSE, MouseProc, g_hInst, GetCurrentThreadId());

			if (!this->MouseHook) {
				return FALSE;
			}
		}
	}
	else {
		return UnhookWindowsHookEx(this->MouseHook);
	}
}

BOOL InputOutput::KeyboardSetHook(bool set_or_clear)
{
	if ( set_or_clear )
	{
		if( !this->KeyboardHook )
		{
			DWORD PiD = 0;
			this->KeyboardHook = SetWindowsHookEx(WH_KEYBOARD, KeyboardProc, g_hInst, GetCurrentThreadId());

			if( !this->KeyboardHook )
			{
				return FALSE;
			}
		}
	}
	else
	{
		return UnhookWindowsHookEx(this->KeyboardHook);
	}

	return TRUE;
}

void InputOutput::FreeMemory()
{
	this->KeyboardSetHook(false);
	this->MouseSetHook(false);

	if(this->ThreadHandle != NULL)
	{
		CloseHandle(this->ThreadHandle);
		this->ThreadHandle = NULL;
	}

	if(this->UpdateThreadHandle != NULL)
	{
		CloseHandle(this->UpdateThreadHandle);
		this->UpdateThreadHandle = NULL;
	}
}

LRESULT CALLBACK InputOutput::MouseProc(int nCode, WPARAM wParam, LPARAM lParam)
{
	if (GetForegroundWindow() != gHWND)
	{
		return CallNextHookEx(sInputOutput.MouseHook, nCode, wParam, lParam);
	}

	switch (wParam)
	{
	case WM_RBUTTONDOWN: {
	}
	case WM_LBUTTONUP: {
	}
	case WM_LBUTTONDOWN:
	{
		//gInterface.CloseMenuWindow();
		//gInterface.EventDrawNextPageRankLevelPanel(wParam);
		//gInterface.EventDrawPrevPageRankLevelPanel(wParam);
		//gInterface.EventDrawRankLevelPanel_Close(wParam);
		//gInterface.EventDrawRankLevelPanel(wParam);
		gInterface.EventDrawNextPageRankSVPanelPanel(wParam);
		gInterface.EventDrawPrevPageRankSVPanelPanel(wParam);
		gInterface.EventDrawRankSVPanel_Close(wParam);
		//gInterface.EventDrawRankSV_Open(wParam);
		gInterface.EventDrawMenu_Close(wParam);
	}
	break;
	}

	return CallNextHookEx(sInputOutput.MouseHook, nCode, wParam, lParam);
}

LRESULT CALLBACK InputOutput::KeyboardProc(int nCode, WPARAM wParam, LPARAM lParam)
{
	if (((lParam >> 31) & 1) && (nCode == HC_ACTION) && (GetForegroundWindow() == gHWND))
	{
		switch (wParam)
		{
		case VK_F10:
		{
			if (GetMainState() == MAIN_STATE_PLAYING)
			{
				if (!CC_MAP_RANGE())
				{
					sInputOutput.render_fix_1 = !sInputOutput.render_fix_1;
					if (sInputOutput.render_fix_1) {
						SetByte(MAIN_OFFSET_RENDER_MONSTERS, 0xC3); // Render Monsters
					}
					else {
						SetByte(MAIN_OFFSET_RENDER_MONSTERS, 0x55); // Render Monsters
					}
				}
			}
		} break;
		case VK_F3:
		{
			gInterface.CloseMenuWindow();
			//gInterface.EventDrawMenu_Open();
			gInterface.EventDrawRankSV_Open(wParam);
		}break;

		case VK_F11:
		{
			//if(GetMainState() == MAIN_STATE_PLAYING)
			//{
			ApplyFPSOffset(!sInputOutput.render_fix_2);
			//}
		} break;

		case VK_F12:
		{
			ShowWindow(gHWND, SW_MINIMIZE);
		} break;

		case VK_ESCAPE:
		{
			gInterface.CloseMenuWindow();
			gInterface.CloseCustomWindow();
		}break;

		}


		if (GetMainState() == MAIN_STATE_PLAYING)
		{
			g_AntiCheat.SetKeyPress(false, wParam);
		}
	}

	return CallNextHookEx(sInputOutput.KeyboardHook, nCode, wParam, lParam);
}

LRESULT CALLBACK InputOutput::LowLevelKeyboardProc(int nCode, WPARAM wParam, LPARAM lParam)
{
	if((GetForegroundWindow() == gHWND))
	{
		PKBDLLHOOKSTRUCT p = (PKBDLLHOOKSTRUCT) lParam;
		if(nCode < 0 || (p->flags & 0x10)) 
		{
			if (GetMainState() == MAIN_STATE_PLAYING)
			{
				g_AntiCheat.SetKeyPress(true, p->vkCode);
			}
		}
	}
    
    return CallNextHookEx(NULL, nCode, wParam,lParam);
}