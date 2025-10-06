EventEntryLevel gEventEntryLevel;

void EventEntryLevel::LoadBCEntryLevel()
{
	g_BloodCastleEnterLevel_Normal[0][0] = 50;
	g_BloodCastleEnterLevel_Normal[0][1] = 399;
	g_BloodCastleEnterLevel_Magumsa[0][0] = 50;
	g_BloodCastleEnterLevel_Magumsa[0][1] = 399;

	g_BloodCastleEnterLevel_Normal[1][0] = 400;
	g_BloodCastleEnterLevel_Normal[1][1] = 599;
	g_BloodCastleEnterLevel_Magumsa[1][0] = 400;
	g_BloodCastleEnterLevel_Magumsa[1][1] = 599;

	g_BloodCastleEnterLevel_Normal[2][0] = 600;
	g_BloodCastleEnterLevel_Normal[2][1] = 699;
	g_BloodCastleEnterLevel_Magumsa[2][0] = 600;
	g_BloodCastleEnterLevel_Magumsa[2][1] = 699;

	g_BloodCastleEnterLevel_Normal[3][0] = 700;
	g_BloodCastleEnterLevel_Normal[3][1] = 799;
	g_BloodCastleEnterLevel_Magumsa[3][0] = 700;
	g_BloodCastleEnterLevel_Magumsa[3][1] = 799;

	g_BloodCastleEnterLevel_Normal[4][0] = 800;
	g_BloodCastleEnterLevel_Normal[4][1] = 899;
	g_BloodCastleEnterLevel_Magumsa[4][0] = 800;
	g_BloodCastleEnterLevel_Magumsa[4][1] = 899;

	g_BloodCastleEnterLevel_Normal[5][0] = 900;
	g_BloodCastleEnterLevel_Normal[5][1] = 999;
	g_BloodCastleEnterLevel_Magumsa[5][0] = 900;
	g_BloodCastleEnterLevel_Magumsa[5][1] = 999;

	g_BloodCastleEnterLevel_Normal[6][0] = 1000;
	g_BloodCastleEnterLevel_Normal[6][1] = 1350;
	g_BloodCastleEnterLevel_Magumsa[6][0] = 1000;
	g_BloodCastleEnterLevel_Magumsa[6][1] = 1350;

	SetCompleteHook(0xE9, 0x00B8C868, &HookBCLevel);
}

__declspec(naked) void HookBCLevel()
{
	BC_LEVEL_INFO_MAIN m_BCInfo;

	static DWORD calloffset = 0x406A20;

	for (int i = 0; i < 7; i++)
	{
		m_BCInfo.iBloodCastleLevel = i + 1;
		m_BCInfo.iMinLevel = g_BloodCastleEnterLevel_Normal[i][0];
		m_BCInfo.iMaxLevel = g_BloodCastleEnterLevel_Normal[i][1];
		m_BCInfo.bIsMagumsa = false;

		__asm
		{
			LEA EAX, m_BCInfo;
			PUSH EAX;
			MOV ECX, DWORD PTR SS : [EBP - 0x74] ;
			ADD ECX, 0x74;
			MOV EDX, 0x00B96ABC;
			CALL EDX;
		}
	}

	for (int i = 0; i < 7; i++)
	{
		m_BCInfo.iBloodCastleLevel = i + 1;
		m_BCInfo.iMinLevel = g_BloodCastleEnterLevel_Magumsa[i][0];
		m_BCInfo.iMaxLevel = g_BloodCastleEnterLevel_Magumsa[i][1];
		m_BCInfo.bIsMagumsa = true;

		__asm
		{
			LEA EAX, m_BCInfo
			PUSH EAX;
			MOV ECX, DWORD PTR SS:[EBP-0x74]
			ADD ECX, 0x74
			MOV EDX, 0x00B96ABC
			CALL EDX;
		}
	}

	__asm
	{
		LEA ECX, DWORD PTR SS:[EBP-0x44]
		CALL[calloffset]
		AND DWORD PTR SS : [EBP - 0x4] , 0
		PUSH 0x34E
		MOV EDX, 0x00B8C879
		JMP EDX;
	}
}