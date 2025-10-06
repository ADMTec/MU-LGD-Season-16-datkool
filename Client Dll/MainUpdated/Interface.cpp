void __declspec(naked) MoveWndFix()
{
	__asm {
		PUSH 4;
		PUSH EBX;
		ADD DWORD PTR SS : [ESP] , 8;
		CALL DWORD PTR DS : [IsBadWritePtr] ;
		CMP EAX, 0;
		JE ValidPtr;
		MOV EDX, 0x01153611;
		JMP EDX;
	ValidPtr:
		ADD DWORD PTR DS : [EBX + 8] , -1;
		JNZ lb1;
		MOV EDX, 0x01153601;
		JMP EDX;
	lb1:
		MOV EDX, 0x01153608;
		JMP EDX;
	}
}

void __declspec(naked) ScaleFormAction(DWORD Form, LPSTR ElementName, LPSTR Command, ...)
{
	__asm
	{
		MOV EDX, 0x00AB911F;
		JMP EDX;
	}
}

Interface gInterface;

Interface::Interface()
{

}

Interface::~Interface() //OK
{

}


void Interface::Load()
{
	this->BindObject(eBaseIcon, iBaseIcon, 80, 50, -1, -1);
	this->BindObject(eBaseIcon_Hover, iBaseIcon_Hover, 80, 50, -1, -1);

	//menu main
	this->BindObject(eMenuMain, iMenuMain, 325, 600, -1, -1);
	this->BindObject(eMenuMainBtnClose_Enable, iBtnClose_Enable, 9, 9, -1, -1);
	this->BindObject(eMenuMainBtnClose_Hover, iBtnClose_Hover, 9, 9, -1, -1);
	this->BindObject(eMenuMainBtnClose_Click, iBtnClose_Click, 9, 9, -1, -1);

	//rank
	this->BindObject(eMenuMainBtnRankSV_Enable, iBtnHorizontal_Enable, 55, 20, -1, -1);
	this->BindObject(eMenuMainBtnRankSV_Hover, iBtnHorizontal_Hover, 55, 20, -1, -1);
	this->BindObject(eMenuMainBtnRankSV_Click, iBtnHorizontal_Click, 55, 20, -1, -1);
	this->BindObject(eRankServerPanelMain, iBgTopRank, 400, 400, -1, -1);
	this->BindObject(eRankServerPanelBtn_Close_Enable, iBtnClose_Enable, 13, 13, -1, -1);
	this->BindObject(eRankServerPanelBtn_Close_Hover, iBtnClose_Hover, 13, 13, -1, -1);
	this->BindObject(eRankServerPanelBtn_Close_Click, iBtnClose_Click, 13, 13, -1, -1);
	this->BindObject(eRankServerPanelBtn_PrevPage_Enbale, iBtnPrevPage_Enable, 15, 15, -1, -1);
	this->BindObject(eRankServerPanelBtn_PrevPage_Hover, iBtnPrevPage_Hover, 15, 15, -1, -1);
	this->BindObject(eRankServerPanelBtn_PrevPage_Click, iBtnPrevPage_Click, 15, 15, -1, -1);
	this->BindObject(eRankServerPanelBtn_PrevPage_Disable, iBtnPrevPage_Disable, 15, 15, -1, -1);
	this->BindObject(eRankServerPanelBtn_NextPage_Enbale, iBtnNextPage_Enable, 15, 15, -1, -1);
	this->BindObject(eRankServerPanelBtn_NextPage_Hover, iBtnNextPage_Hover, 15, 15, -1, -1);
	this->BindObject(eRankServerPanelBtn_NextPage_Click, iBtnNextPage_Click, 15, 15, -1, -1);
	this->BindObject(eRankServerPanelBtn_NextPage_Disable, iBtnNextPage_Disable, 15, 15, -1, -1);

	//rank title panel
	this->BindObject(eMenuMainBtnRankLevel_Enable, iBtnHorizontal_Enable, 55, 20, -1, -1);
	this->BindObject(eMenuMainBtnRankLevel_Hover, iBtnHorizontal_Hover, 55, 20, -1, -1);
	this->BindObject(eMenuMainBtnRankLevel_Click, iBtnHorizontal_Click, 55, 20, -1, -1);
	this->BindObject(eRankLevelPanelMain, iRankLevelPanelMain, 400, 400, -1, -1);
	this->BindObject(eRankLevelPanelBtn_Close_Enable, iBtnClose_Enable, 13, 13, -1, -1);
	this->BindObject(eRankLevelPanelBtn_Close_Hover, iBtnClose_Hover, 13, 13, -1, -1);
	this->BindObject(eRankLevelPanelBtn_Close_Click, iBtnClose_Click, 13, 13, -1, -1);
	this->BindObject(eRankLevelPanel_Btn_PrevPage_Enbale, iBtnPrevPage_Enable, 15, 15, -1, -1);
	this->BindObject(eRankLevelPanel_Btn_PrevPage_Hover, iBtnPrevPage_Hover, 15, 15, -1, -1);
	this->BindObject(eRankLevelPanel_Btn_PrevPage_Click, iBtnPrevPage_Click, 15, 15, -1, -1);
	this->BindObject(eRankLevelPanel_Btn_PrevPage_Disable, iBtnPrevPage_Disable, 15, 15, -1, -1);
	this->BindObject(eRankLevelPanel_Btn_NextPage_Enbale, iBtnNextPage_Enable, 15, 15, -1, -1);
	this->BindObject(eRankLevelPanel_Btn_NextPage_Hover, iBtnNextPage_Hover, 15, 15, -1, -1);
	this->BindObject(eRankLevelPanel_Btn_NextPage_Click, iBtnNextPage_Click, 15, 15, -1, -1);
	this->BindObject(eRankLevelPanel_Btn_NextPage_Disable, iBtnNextPage_Disable, 15, 15, -1, -1);

	//rank obj
	this->BindObject(eRankLevel1, iRankLevel1, 78, 78, -1, -1);
	this->BindObject(eRankLevel2, iRankLevel2, 78, 78, -1, -1);
	this->BindObject(eRankLevel3, iRankLevel3, 78, 78, -1, -1);
	this->BindObject(eRankLevel4, iRankLevel4, 78, 78, -1, -1);
	this->BindObject(eRankLevel5, iRankLevel5, 78, 78, -1, -1);
	this->BindObject(eRankLevel6, iRankLevel6, 78, 78, -1, -1);
	this->BindObject(eRankLevel7, iRankLevel7, 78, 78, -1, -1);
	this->BindObject(eRankLevel8, iRankLevel8, 78, 78, -1, -1);
	this->BindObject(eRankLevel9, iRankLevel9, 78, 78, -1, -1);
	this->BindObject(eRankLevel10, iRankLevel10, 78, 78, -1, -1);
	this->BindObject(eRankLevel11, iRankLevel11, 78, 78, -1, -1);
	this->BindObject(eRankLevel12, iRankLevel12, 78, 78, -1, -1);
	this->BindObject(eRankLevel13, iRankLevel13, 78, 78, -1, -1);
	this->BindObject(eRankLevel14, iRankLevel14, 78, 78, -1, -1);
	this->BindObject(eRankLevel15, iRankLevel15, 78, 78, -1, -1);
	this->BindObject(eRankLevel16, iRankLevel16, 78, 78, -1, -1);
	this->BindObject(eRankLevel17, iRankLevel17, 78, 78, -1, -1);
	this->BindObject(eRankLevel18, iRankLevel18, 78, 78, -1, -1);
	this->BindObject(eRankLevel19, iRankLevel19, 78, 78, -1, -1);
	this->BindObject(eRankLevel20, iRankLevel20, 78, 78, -1, -1);
	this->BindObject(eRankLevel21, iRankLevel21, 78, 78, -1, -1);
	this->BindObject(eRankLevel22, iRankLevel22, 78, 78, -1, -1);

	SetCompleteHook(0xE8, oLoadSomeForm_Call, &Interface::LoadImages);
	SetCompleteHook(0xE8, oDrawInterface_Call, &Interface::Work);
}

void Interface::Work()
{
	//gInterface.DrawBaseIcon();
	gInterface.DraweMenuMain();
	gCustomRankServer.DrawRankServerPanel();
	//gCustomRankLevel.DrawRankLevelPanel();
	//gCustomRankLevel.DrawRankUser();
	pDrawInterface();
	return;
}

/*void Interface::Work2() {


	if (gInterface.item_post_ && pCursorX < 150)
	{
		glColor4f(0.0, 0.0, 0.0, 0.8);
		pDrawBarForm((float)(+300), (float)(+150), 80.0f, 110.0f, 0.0f, 0); //pCursorY->Len Xuong // pCursorX->Trai Phai
		DrawItemIMG(+340.0f, +210.0f, gObjUser.PostItemX, gObjUser.PostItemY, gObjUser.PostItemID, gObjUser.PostItemLV, gObjUser.PostItemExc, 0, 0);


		gInterface.DrawItemToolTipText(gInterface.item_post_, pCursorX + 80, pCursorY - 80);
		if (gInterface.last_tickcount_view_ + 100 < GetTickCount())
		{
			gInterface.item_post_ = nullptr;
		}
	}

	pDrawInterface2();
}*/

void Interface::LoadImages()
{
	pLoadImage("Custom\\Interface\\BaseIcon.tga", iBaseIcon, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Interface\\BaseIcon_Hover.tga", iBaseIcon_Hover, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Interface\\bg_list.tga", iMenuMain, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Interface\\btn_close01.tga", iBtnClose_Enable, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Interface\\btn_close02.tga", iBtnClose_Hover, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Interface\\btn_close03.tga", iBtnClose_Click, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Interface\\btn_s01.tga", iBtnHorizontal_Enable, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Interface\\btn_s02.tga", iBtnHorizontal_Hover, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Interface\\btn_s03.tga", iBtnHorizontal_Click, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Interface\\popup_rank_user.tga", iRankLevelPanelMain, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Interface\\btn_arrow_prev_enable.tga", iBtnPrevPage_Enable, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Interface\\btn_arrow_prev_hover.tga", iBtnPrevPage_Hover, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Interface\\btn_arrow_prev_click.tga", iBtnPrevPage_Click, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Interface\\btn_arrow_prev_disable.tga", iBtnPrevPage_Disable, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Interface\\btn_arrow_next_enable.tga", iBtnNextPage_Enable, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Interface\\btn_arrow_next_hover.tga", iBtnNextPage_Hover, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Interface\\btn_arrow_next_click.tga", iBtnNextPage_Click, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Interface\\btn_arrow_next_disable.tga", iBtnNextPage_Disable, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Interface\\bg_top_rank.tga", iBgTopRank, GL_LINEAR, GL_CLAMP, 1, 0);

	//load rank image
	pLoadImage("Custom\\Rank\\rank01.tga", iRankLevel1, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank02.tga", iRankLevel2, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank03.tga", iRankLevel3, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank04.tga", iRankLevel4, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank05.tga", iRankLevel5, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank06.tga", iRankLevel6, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank07.tga", iRankLevel7, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank08.tga", iRankLevel8, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank09.tga", iRankLevel9, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank10.tga", iRankLevel10, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank11.tga", iRankLevel11, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank12.tga", iRankLevel12, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank13.tga", iRankLevel13, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank14.tga", iRankLevel14, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank15.tga", iRankLevel15, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank16.tga", iRankLevel16, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank17.tga", iRankLevel17, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank18.tga", iRankLevel18, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank19.tga", iRankLevel19, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank20.tga", iRankLevel20, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank21.tga", iRankLevel21, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadImage("Custom\\Rank\\rank22.tga", iRankLevel22, GL_LINEAR, GL_CLAMP, 1, 0);
	pLoadSomeForm();
}

void Interface::BindObject(short MonsterID, DWORD ModelID, float Width, float Height, float X, float Y)
{
	this->Data[MonsterID].EventTick = 0;
	this->Data[MonsterID].OnClick = false;
	this->Data[MonsterID].OnShow = false;
	this->Data[MonsterID].ModelID = ModelID;
	this->Data[MonsterID].Width = Width;
	this->Data[MonsterID].Height = Height;
	this->Data[MonsterID].X = X;
	this->Data[MonsterID].Y = Y;
	this->Data[MonsterID].MaxX = X + Width;
	this->Data[MonsterID].MaxY = Y + Height;
	this->Data[MonsterID].Attribute = 0;
}

bool Interface::IsWorkZone(short ObjectID)
{
	float PosX = this->Data[ObjectID].X;
	float MaxX = PosX + this->Data[ObjectID].Width;
	if (((float)pCursorX < PosX || (float)pCursorX > MaxX) || ((float)pCursorY < this->Data[ObjectID].Y || (float)pCursorY > this->Data[ObjectID].MaxY))
	{
		return false;
	}

	return true;
}

void Interface::DrawGUI(short ObjectID, float PosX, float PosY)
{
	if (this->Data[ObjectID].X == -1 || this->Data[ObjectID].Y == -1)
	{
		this->Data[ObjectID].X = PosX;
		this->Data[ObjectID].Y = PosY;
		this->Data[ObjectID].MaxX = PosX + this->Data[ObjectID].Width;
		this->Data[ObjectID].MaxY = PosY + this->Data[ObjectID].Height;
	}

	pDrawGUI(this->Data[ObjectID].ModelID, PosX, PosY, this->Data[ObjectID].Width, this->Data[ObjectID].Height);
}

void Interface::DrawAnimatedGUI(short ObjectID, float PosX, float PosY)
{
	this->Data[ObjectID].X = PosX;
	this->Data[ObjectID].Y = PosY;
	this->Data[ObjectID].MaxX = PosX + this->Data[ObjectID].Width;
	this->Data[ObjectID].MaxY = PosY + this->Data[ObjectID].Height;
	// ----
	pDrawGUI(this->Data[ObjectID].ModelID, PosX, PosY,
		this->Data[ObjectID].Width, this->Data[ObjectID].Height);
}

int Interface::DrawFormat(DWORD Color, int PosX, int PosY, int Width, int Align, int Bold, LPCSTR Text, ...)
{
	char Buff[2048];
	int BuffLen = sizeof(Buff) - 1;
	ZeroMemory(Buff, BuffLen);

	va_list args;
	va_start(args, Text);
	int Len = vsprintf_s(Buff, BuffLen, Text, args);
	va_end(args);

	int LineCount = 0;

	char* Line = strtok(Buff, "\n");

	while (Line != NULL)
	{
		pDrawColorText(Line, PosX, PosY, Color, 1, Align, Width, Bold);
		PosY += 10;
		Line = strtok(NULL, "\n");
	}

	return PosY;
}

void Interface::DrawFormatEx(DWORD Color, int PosX, int PosY, int Width, int Align, LPCSTR Text, ...)
{
	char Buff[2048];
	int BuffLen = sizeof(Buff) - 1;
	ZeroMemory(Buff, BuffLen);
	// ----
	va_list args;
	va_start(args, Text);
	int Len = vsprintf_s(Buff, BuffLen, Text, args);
	va_end(args);
	// ----
	pDrawColorText(Buff, PosX, PosY, Width, 0, Color, 0, Align);
}

int Interface::DrawFormat_Ex(DWORD Color, int PosX, int PosY, int Width, int Align, LPCSTR Text, ...)
{
	char Buff[2048];
	int BuffLen = sizeof(Buff) - 1;
	ZeroMemory(Buff, BuffLen);
	// ----
	va_list args;
	va_start(args, Text);
	int Len = vsprintf_s(Buff, BuffLen, Text, args);
	va_end(args);
	// ----
	int LineCount = 0;
	// ----
	char* Line = strtok(Buff, "/");
	// ----
	while (Line != NULL)
	{
		pDrawColorText(Line, PosX, PosY, Width, 0, Color, 0, Align);
		PosY += 10;
		Line = strtok(NULL, "/");
	}
	// ----
	return PosY;
}

void Interface::DrawIMG(short ObjectID, float PosX, float PosY, float ScaleX, float ScaleY)
{
	if (this->Data[ObjectID].X == -1 || this->Data[ObjectID].Y == -1)
	{
		this->Data[ObjectID].X = PosX;
		this->Data[ObjectID].Y = PosY;
		this->Data[ObjectID].MaxX = PosX + this->Data[ObjectID].Width;
		this->Data[ObjectID].MaxY = PosY + this->Data[ObjectID].Height;
	}

	pDrawImage(this->Data[ObjectID].ModelID, PosX, PosY, this->Data[ObjectID].Width, this->Data[ObjectID].Height, 0, 0, ScaleX, ScaleY, 1, 1, 0);
}

void Interface::ResetDrawIMG(short ObjectID)
{
	if (this->Data[ObjectID].X != -1 || this->Data[ObjectID].Y != -1)
	{
		this->Data[ObjectID].X = -1;
		this->Data[ObjectID].Y = -1;
		this->Data[ObjectID].MaxX = -1;
		this->Data[ObjectID].MaxY = -1;
	}
}

void Interface::DrawButton(short ObjectID, float PosX, float PosY, float ScaleX, float ScaleY)
{
	this->Data[ObjectID].X = PosX;
	this->Data[ObjectID].Y = PosY;
	this->Data[ObjectID].MaxX = PosX + this->Data[ObjectID].Width;
	this->Data[ObjectID].MaxY = PosY + this->Data[ObjectID].Height;
	// ----
	pDrawButton(this->Data[ObjectID].ModelID, PosX, PosY,
		this->Data[ObjectID].Width, this->Data[ObjectID].Height, ScaleX, ScaleY);
}

int Interface::DrawMessage(int Mode, LPCSTR Text, ...)
{
	char Buff[2048];
	int BuffLen = sizeof(Buff);
	ZeroMemory(Buff, BuffLen);
	// ----
	va_list args;
	va_start(args, Text);
	int Len = vsprintf_s(Buff, BuffLen, Text, args);
	va_end(args);
	// ----
	return pDrawMessage(Buff, Mode);
}

int Interface::DrawToolTip(int X, int Y, LPCSTR Text, ...)
{
	char Buff[2048];
	int BuffLen = sizeof(Buff);
	ZeroMemory(Buff, BuffLen);

	va_list args;
	va_start(args, Text);
	int Len = vsprintf_s(Buff, BuffLen, Text, args);
	va_end(args);

	return pDrawToolTip(X, Y, Buff);
}

bool Interface::CheckWindow(int WindowID)
{
	return pCheckWindow(pWindowThis(), WindowID);
}
int Interface::CloseWindow(int WindowID)
{
	return pCloseWindow(pWindowThis(), WindowID);
}
int Interface::OpenWindow(int WindowID)
{
	return pOpenWindow(pWindowThis(), WindowID);
}

bool Interface::IsWorkZone2(short ObjectID)
{
	if ((pCursorX < this->Data[ObjectID].X || pCursorX > this->Data[ObjectID].MaxX) || (pCursorY < this->Data[ObjectID].Y || pCursorY > this->Data[ObjectID].MaxY))
		return false;

	return true;
}

void Interface::DrawBaseIcon() {
	if (this->Data[eBaseIcon].OnShow) {
		this->Data[eBaseIcon].OnShow = false;
	}

	this->Data[eBaseIcon].OnShow = true;
	//this->DrawGUI(eBaseIcon, 500, 20);
	this->DrawIMG(eBaseIcon, 535, 8, 0.85f, 1);
	if (IsWorkZone(eBaseIcon)) {
		this->DrawIMG(eBaseIcon_Hover, 535, 8, 0.85f, 1);
	}

}

void Interface::DraweMenuMain() {
	if (!this->Data[eMenuMain].OnShow) {
		return;
	}
	
	float MainWidth = 325.0;
	float MainHeight = 600.0;
	float StartBody = 40.0;
	float StartY = 40.0;
	float StartX = (MAX_WIN_WIDTH / 2) - (MainWidth / 2) + 225;
	float MainCenter = StartX + (MainWidth / 3);
	float ButtonX = MainCenter - (float)(29.0 / 2);


	this->Data[eMenuMain].OnShow = true;

	this->DrawIMG(eMenuMain, StartX, StartY, 1.6f, 1);
	this->DrawFormat(eGold, (int)StartX + 61, (int)StartBody + 26, 13, 0, 0, "Menu");
	this->DrawIMG(eMenuMainBtnClose_Enable, StartX + 106.95f, (int)StartBody + 25, 0.95f, 1.05f);
	if (IsWorkZone(eMenuMainBtnClose_Enable)) {
		this->DrawIMG(eMenuMainBtnClose_Hover, StartX + 106.95f, (int)StartBody + 25, 0.95f, 1.05f);
	}

	float BtnPosX = StartX + 37.5f;
	float BtnPosY = StartBody + 26 + 33;
	float distance = 30;

	this->DrawIMG(eMenuMainBtnRankLevel_Enable, BtnPosX, BtnPosY, 1, 1);
	if (IsWorkZone(eMenuMainBtnRankLevel_Enable)) {
		this->DrawIMG(eMenuMainBtnRankLevel_Hover, BtnPosX, BtnPosY, 1, 1);
	}

	this->DrawFormat(eGray, BtnPosX + 23.5f, BtnPosY + 6.5f, 11, 0, 0, "Title");

	this->DrawIMG(eMenuMainBtnRankSV_Enable, BtnPosX, BtnPosY + distance, 1, 1);
	if (IsWorkZone(eMenuMainBtnRankSV_Enable)) {
		this->DrawIMG(eMenuMainBtnRankSV_Hover, BtnPosX, BtnPosY + distance, 1, 1);
	}

	this->DrawFormat(eGray, BtnPosX + 16.35f, BtnPosY + 6.5f + distance, 11, 0, 0, "Rank Server");
	distance += distance;
}

bool Interface::EventDrawMenu_Open()
{
	DWORD CurrentTick = GetTickCount();
	DWORD Delay = (CurrentTick - this->Data[eBaseIcon].EventTick);
	// ----
	/*if (!this->Data[eBaseIcon].OnShow || !IsWorkZone(eBaseIcon))
	{
		return false;
	}
	// ----
	if (Event == WM_LBUTTONDOWN)
	{
		pSetCursorFocus = true;
		this->Data[eBaseIcon].OnClick = true;
		return true;
	}
	// ----
	this->Data[eBaseIcon].OnClick = false;*/
	// ----
	if (Delay < 500)
	{
		return false;
	}

	// ----
	this->Data[eBaseIcon].EventTick = GetTickCount();

	if (CheckMenuWindow())
	{
		CloseMenuWindow();
	}
	else
	{
		CloseCustomWindow();
		OpenMenuWindow();
	}
	// ----
	return false;
}

bool Interface::EventDrawRankSV_Open(DWORD Event)
{
	DWORD CurrentTick = GetTickCount();
	DWORD Delay = (CurrentTick - this->Data[eMenuMainBtnRankSV_Click].EventTick);
	/*if (!this->Data[eMenuMain].OnShow || !IsWorkZone(eMenuMainBtnRankSV_Enable)) {
		return false;
	}

	if (Event == WM_LBUTTONDOWN) {
		this->Data[eMenuMainBtnRankSV_Click].OnShow = true;
		this->DrawIMG(eMenuMainBtnRankSV_Click, this->Data[eMenuMainBtnRankSV_Enable].X, this->Data[eMenuMainBtnRankSV_Enable].Y, 0.95f, 1.05f);
		return true;
	}

	this->Data[eMenuMainBtnRankSV_Click].OnClick = false;
	this->Data[eMenuMainBtnRankSV_Click].OnShow = false;*/
	if (Delay < 500) {
		return false;
	}

	this->Data[eMenuMainBtnRankSV_Click].EventTick = GetTickCount();
	this->CloseMenuWindow();
	gCustomRankServer.OpenRankServerPanel();
	return false;
}

bool Interface::EventDrawRankSVPanel_Close(DWORD Event) {
	DWORD CurrentTick = GetTickCount();
	DWORD Delay = (CurrentTick - this->Data[eRankServerPanelBtn_Close_Click].EventTick);

	if (!this->Data[eRankServerPanelMain].OnShow || !IsWorkZone(eRankServerPanelBtn_Close_Enable)) {
		return false;
	}

	if (Event == WM_LBUTTONDOWN) {
		this->Data[eRankServerPanelBtn_Close_Click].OnClick = true;
		return true;
	}

	this->Data[eRankServerPanelBtn_Close_Click].OnClick = false;

	if (Delay < 500) {
		return false;
	}

	this->Data[eRankServerPanelBtn_Close_Click].EventTick = GetTickCount();
	this->CloseCustomWindow();
	return false;
}

bool Interface::EventDrawNextPageRankSVPanelPanel(DWORD Event) {
	DWORD CurrentTick = GetTickCount();
	DWORD Delay = (CurrentTick - this->Data[eRankServerPanelBtn_NextPage_Click].EventTick);

	if (!this->Data[eRankServerPanelMain].OnShow || !IsWorkZone(eRankServerPanelBtn_NextPage_Enbale)) {
		return false;
	}

	if (Event == WM_LBUTTONDOWN) {
		this->Data[eRankServerPanelBtn_NextPage_Click].OnClick = true;
		return true;
	}

	this->Data[eRankServerPanelBtn_NextPage_Click].OnClick = false;

	if (Delay < 500) {
		return false;
	}

	if (gCustomRankServer.pageview == MAX_PAGE_VIEW - 1) {
		return false;
	}
	else {
		gCustomRankServer.pageview += 1;
	}

	this->Data[eRankServerPanelBtn_NextPage_Click].EventTick = GetTickCount();
	gCustomRankServer.DrawRankServerInfo(gCustomRankServer.pageview);
	return false;
}

bool Interface::EventDrawPrevPageRankSVPanelPanel(DWORD Event) {
	DWORD CurrentTick = GetTickCount();
	DWORD Delay = (CurrentTick - this->Data[eRankServerPanelBtn_PrevPage_Click].EventTick);

	if (!this->Data[eRankServerPanelMain].OnShow || !IsWorkZone(eRankServerPanelBtn_PrevPage_Enbale)) {
		return false;
	}

	if (Event == WM_LBUTTONDOWN) {
		this->Data[eRankServerPanelBtn_PrevPage_Click].OnClick = true;
		return true;
	}

	this->Data[eRankServerPanelBtn_PrevPage_Click].OnClick = false;

	if (Delay < 500) {
		return false;
	}

	if (gCustomRankServer.pageview == 0) {
		return false;
	}
	else {
		gCustomRankServer.pageview -= 1;
	}

	this->Data[eRankServerPanelBtn_PrevPage_Click].EventTick = GetTickCount();
	gCustomRankLevel.DrawInfoLevelRank(gCustomRankServer.pageview);
	return false;
}

void Interface::CloseCustomWindow() {
	this->CloseMenuWindow();
	this->Data[eRankLevelPanelMain].OnShow = false;
	this->Data[eRankServerPanelMain].OnShow = false;
	pSetCursorFocus = false;
}

bool Interface::EventDrawMenu_Close(DWORD Event)
{
	DWORD CurrentTick = GetTickCount();
	DWORD Delay = (CurrentTick - this->Data[eMenuMainBtnClose_Click].EventTick);
	// ----
	if (!this->Data[eMenuMain].OnShow || !IsWorkZone(eMenuMainBtnClose_Enable))
	{
		return false;
	}
	// ----
	if (Event == WM_LBUTTONDOWN)
	{
		this->Data[eMenuMainBtnClose_Click].OnShow = true;
		this->DrawIMG(eMenuMainBtnClose_Click, this->Data[eMenuMainBtnClose_Enable].X, this->Data[eMenuMainBtnClose_Enable].Y, 0.95f, 1.05f);
		return true;
	}
	// ----
	this->Data[eMenuMainBtnClose_Click].OnClick = false;
	this->Data[eMenuMainBtnClose_Click].OnShow = false;

	// ----
	if (Delay < 500)
	{
		return false;
	}
	// ----
	this->Data[eMenuMainBtnClose_Click].EventTick = GetTickCount();
	this->CloseMenuWindow();
	// ----
	return false;
}

bool Interface::EventDrawRankLevelPanel(DWORD Event) {
	DWORD CurrentTick = GetTickCount();
	DWORD Delay = (CurrentTick - this->Data[eMenuMainBtnRankLevel_Click].EventTick);

	if (!this->Data[eMenuMain].OnShow || !IsWorkZone(eMenuMainBtnRankLevel_Enable)) {
		return false;
	}

	if (Event == WM_LBUTTONDOWN) {
		this->Data[eMenuMainBtnRankLevel_Click].OnShow = true;
		this->DrawIMG(eMenuMainBtnRankLevel_Click, this->Data[eMenuMainBtnClose_Enable].X, this->Data[eMenuMainBtnClose_Enable].Y, 0.95f, 1.05f);
		return true;
	}

	this->Data[eMenuMainBtnRankLevel_Click].OnClick = false;
	this->Data[eMenuMainBtnRankLevel_Click].OnShow = false;

	if (Delay < 500) {
		return false;

	}

	this->Data[eMenuMainBtnRankLevel_Click].EventTick = GetTickCount();
	this->CloseMenuWindow();
	gCustomRankLevel.OpenRankLevelPanel();
	return false;
}

bool Interface::EventDrawRankLevelPanel_Close(DWORD Event) 
{
	DWORD CurrentTick = GetTickCount();
	DWORD Delay = (CurrentTick - this->Data[eMenuMainBtnClose_Click].EventTick);

	if (!this->Data[eRankLevelPanelMain].OnShow || !IsWorkZone(eRankLevelPanelBtn_Close_Enable)) {
		return false;
	}

	if (Event == WM_LBUTTONDOWN) {
		this->Data[eRankLevelPanelBtn_Close_Click].OnClick = true;
		return true;
	}

	this->Data[eRankLevelPanelBtn_Close_Click].OnClick = false;

	if (Delay < 500) {
		return false;
	}

	this->Data[eRankLevelPanelBtn_Close_Click].EventTick = GetTickCount();
	this->CloseCustomWindow();
	return false;
}

bool Interface::EventDrawNextPageRankLevelPanel(DWORD Event) {
	DWORD CurrentTick = GetTickCount();
	DWORD Delay = (CurrentTick - this->Data[eRankLevelPanel_Btn_NextPage_Click].EventTick);

	if (!this->Data[eRankLevelPanelMain].OnShow || !IsWorkZone(eRankLevelPanel_Btn_NextPage_Enbale)) {
		return false;
	}

	if (Event == WM_LBUTTONDOWN) {
		this->Data[eRankLevelPanel_Btn_NextPage_Click].OnClick = true;
		return true;
	}

	this->Data[eRankLevelPanel_Btn_NextPage_Click].OnClick = false;

	if (Delay < 500) {
		return false;
	}

	if (gCustomRankLevel.currentpage == 22) {
		return false;
	}
	else {
		gCustomRankLevel.currentpage += 1;
	}

	this->Data[eRankLevelPanel_Btn_NextPage_Click].EventTick = GetTickCount();
	gCustomRankLevel.DrawInfoLevelRank(gCustomRankLevel.currentpage);
	return false;
}

bool Interface::EventDrawPrevPageRankLevelPanel(DWORD Event) {
	DWORD CurrentTick = GetTickCount();
	DWORD Delay = (CurrentTick - this->Data[eRankLevelPanel_Btn_PrevPage_Click].EventTick);

	if (!this->Data[eRankLevelPanelMain].OnShow || !IsWorkZone(eRankLevelPanel_Btn_PrevPage_Enbale)) {
		return false;
	}

	if (Event == WM_LBUTTONDOWN) {
		this->Data[eRankLevelPanel_Btn_PrevPage_Click].OnClick = true;
		return true;
	}

	this->Data[eRankLevelPanel_Btn_PrevPage_Click].OnClick = false;

	if (Delay < 500) {
		return false;
	}

	if (gCustomRankLevel.currentpage == 1) {
		return false;
	}
	else {
		gCustomRankLevel.currentpage -= 1;
	}

	this->Data[eRankLevelPanel_Btn_PrevPage_Click].EventTick = GetTickCount();
	gCustomRankLevel.DrawInfoLevelRank(gCustomRankLevel.currentpage);
	return false;
}

/*
void Interface::LoadFont() {
	char FontName[] = "Tahoma";
	int BaseFontSize = 0;
	g_Font[ARIAL_8] = new MuFont(FontName, BaseFontSize + 8, FW_NORMAL, FALSE, FALSE);
	g_Font[ARIAL_12] = new MuFont(FontName, BaseFontSize + 12, FW_NORMAL, FALSE, FALSE);
	g_Font[ARIAL_14] = new MuFont(FontName, BaseFontSize + 14, FW_NORMAL, FALSE, FALSE);
	g_Font[ARIAL_15] = new MuFont(FontName, BaseFontSize + 15, FW_NORMAL, FALSE, FALSE);
	g_Font[ARIAL_16] = new MuFont(FontName, BaseFontSize + 16, FW_NORMAL, FALSE, FALSE);

	g_Font[ARIAL_BLACK_10] = new MuFont(FontName, BaseFontSize + 10, FW_BOLD, FALSE, FALSE);
	g_Font[ARIAL_BLACK_12] = new MuFont(FontName, BaseFontSize + 12, FW_BOLD, FALSE, FALSE);
	g_Font[ARIAL_BLACK_14] = new MuFont(FontName, BaseFontSize + 14, FW_BOLD, FALSE, FALSE);
	g_Font[ARIAL_BLACK_15] = new MuFont(FontName, BaseFontSize + 15, FW_BOLD, FALSE, FALSE);
	g_Font[ARIAL_BLACK_16] = new MuFont(FontName, BaseFontSize + 16, FW_BOLD, FALSE, FALSE);

	g_Font[ARIAL_UNDERLINE_10] = new MuFont(FontName, BaseFontSize + 10, FW_NORMAL, FALSE, TRUE);
	g_Font[ARIAL_UNDERLINE_12] = new MuFont(FontName, BaseFontSize + 12, FW_NORMAL, FALSE, TRUE);
	g_Font[ARIAL_UNDERLINE_14] = new MuFont(FontName, BaseFontSize + 14, FW_NORMAL, FALSE, TRUE);
	g_Font[ARIAL_UNDERLINE_15] = new MuFont(FontName, BaseFontSize + 15, FW_NORMAL, FALSE, TRUE);
	g_Font[ARIAL_UNDERLINE_16] = new MuFont(FontName, BaseFontSize + 16, FW_NORMAL, FALSE, TRUE);

	g_Font[ARIAL_ITALIC_10] = new MuFont(FontName, BaseFontSize + 8, FW_NORMAL, TRUE, FALSE);
	g_Font[ARIAL_ITALIC_12] = new MuFont(FontName, BaseFontSize + 12, FW_NORMAL, TRUE, FALSE);
	g_Font[ARIAL_ITALIC_14] = new MuFont(FontName, BaseFontSize + 14, FW_NORMAL, TRUE, FALSE);
	g_Font[ARIAL_ITALIC_15] = new MuFont(FontName, BaseFontSize + 15, FW_NORMAL, TRUE, FALSE);
	g_Font[ARIAL_ITALIC_16] = new MuFont(FontName, BaseFontSize + 16, FW_NORMAL, TRUE, FALSE);
}*/
