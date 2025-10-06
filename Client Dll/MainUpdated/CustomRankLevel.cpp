#include "Defines.h"

CCustomRankLevel::CCustomRankLevel()
{
}

CCustomRankLevel gCustomRankLevel;

void CCustomRankLevel::OpenRankLevelPanel() {
	if ((GetTickCount() - gInterface.Data[eRankLevelPanelMain].EventTick) < 1000) {
		return;
	}

	gInterface.Data[eRankLevelPanelMain].EventTick = GetTickCount();

	if (gInterface.Data[eRankLevelPanelMain].OnShow == true) {
		gInterface.Data[eRankLevelPanelMain].OnShow = false;
		pSetCursorFocus = false;
		return;
	}

	gInterface.CloseCustomWindow();

	//clear info rank
	//chua co
	//

	gInterface.Data[eRankLevelPanelMain].EventTick = GetTickCount();
	gInterface.Data[eRankLevelPanelMain].OnShow = true;
	pSetCursorFocus = true;
}

void CCustomRankLevel::DrawRankLevelPanel() {
	if (!gInterface.Data[eRankLevelPanelMain].OnShow) {
		return;
	}

	float MainWitdh = 230.0;
	float MainHeight = 230.0;
	float StartBody = 80.0;
	float StartY = 20.0;
	float StartX = (MAX_WIN_WIDTH / 2) - (MainWitdh / 2) - 88;
	float MainCenterX = StartX + (MainWitdh / 3);
	float MainCenterY = StartY + (MainHeight / 3);
	float PosXBtnClose = (MAX_WIN_WIDTH / 2) + 166;

	gInterface.DrawIMG(eRankLevelPanelMain, StartX, StartY, 1, 1);
	gInterface.DrawIMG(eRankLevelPanelBtn_Close_Enable, PosXBtnClose, StartY + 29.3f, 0.95f, 1.05f);
	if (gInterface.IsWorkZone(eRankLevelPanelBtn_Close_Enable)) {
		gInterface.DrawIMG(eRankLevelPanelBtn_Close_Hover, PosXBtnClose, StartY + 29.3f, 0.95f, 1.05f);
	}
	gInterface.DrawFormat(eGold, (MAX_WIN_WIDTH / 2) - 18, StartY + 32, 15, 0, 0, "Rank Level Info");

	this->DrawInfoLevelRank(currentpage);
}

void CCustomRankLevel::DrawInfoLevelRank(int page) {
	float MainHeight = 230.0;
	float MainWitdh = 230.0;
	float StartX = (MAX_WIN_WIDTH / 2) - (230 / 2) - 88;
	float StartY = 20.0;
	float MainCenterY = StartY + (MainHeight / 3); 
	float MainCenterX = StartX + (MainWitdh / 3);

	gInterface.ResetDrawIMG(eRankLevelPanel_Btn_PrevPage_Disable);
	gInterface.ResetDrawIMG(eRankLevelPanel_Btn_PrevPage_Enbale);
	gInterface.ResetDrawIMG(eRankLevelPanel_Btn_NextPage_Disable);
	gInterface.ResetDrawIMG(eRankLevelPanel_Btn_NextPage_Enbale);

	for (int i = 0; i < 22; ++i) {
		gInterface.ResetDrawIMG(eRankLevel1 + i);
	}


	if (page == 1) {
		gInterface.DrawIMG(eRankLevelPanel_Btn_PrevPage_Disable, StartX + 13, MainCenterY + 112, 1, 1);
	}
	else {
		gInterface.DrawIMG(eRankLevelPanel_Btn_PrevPage_Enbale, StartX + 13, MainCenterY + 112, 1, 1);
		if (gInterface.IsWorkZone(eRankLevelPanel_Btn_PrevPage_Enbale)) {
			gInterface.DrawIMG(eRankLevelPanel_Btn_PrevPage_Hover, StartX + 13, MainCenterY + 112, 1, 1);
		}
	}

	if (page == 22) {
		gInterface.DrawIMG(eRankLevelPanel_Btn_NextPage_Disable, StartX + 255, MainCenterY + 112, 1, 1);
	}
	else {
		gInterface.DrawIMG(eRankLevelPanel_Btn_NextPage_Enbale, StartX + 255, MainCenterY + 112, 1, 1);
		if (gInterface.IsWorkZone(eRankLevelPanel_Btn_NextPage_Enbale)) {
			gInterface.DrawIMG(eRankLevelPanel_Btn_NextPage_Hover, StartX + 255, MainCenterY + 112, 1, 1);
		}
	}

	gInterface.DrawIMG(eRankLevel1 - 1 + page, MainCenterX + 31, MainCenterY + 80, 0.6f, 0.6f);
}

void CCustomRankLevel::DrawRankUser() {
	VAngle Angle;
	// ---
	int PosX, PosY;

	for (int n = 0; n < MAX_MAIN_VIEWPORT; n++)
	{
		//DWORD ViewportAddress = ((DWORD(__thiscall*)(void*, DWORD))0x00AB7659)(((DWORD* (*)())0x00458077)(), n);
		ObjectViewport* ViewportAddress = WzGetObjectStructByPos(n);

		if (!ViewportAddress)
		{
			continue;
		}

		int index = *(WORD*)(ViewportAddress + 0x7E);

		char* name = (char*)(ViewportAddress + 0x38);

		/*if (this->m_Data[index].m_Enabled == false)
		{
			continue;
		}*/

		/*if (*(BYTE*)(ViewportAddress + 0x328) == 0)
		{
			continue;
		}*/

		if (*(BYTE*)(ViewportAddress + 0xE) == 0)
		{
			continue;
		}

		Angle.X = *(float*)(ViewportAddress + 0x4);

		Angle.Y = *(float*)(ViewportAddress + 0x8);

		Angle.Z = *(float*)(ViewportAddress + 0xC) + *(float*)(ViewportAddress + 0xC);

		pGetPosFromAngle(&Angle, &PosX, &PosY);
		// ---
		PosX -= 42;

		glColor3f(1.0, 1.0, 1.0);
		pSetBlend(true);
		pGLSwitchBlend();
		//gInterface.DrawIMG(eRankLevel10, (float)300 + 24, (float)138 - 68, 0.6f, 0.6f);
		//gInterface.DrawIMG(eRankLevel10, (float)PosX + 24, (float)PosY - 68, 0.6f, 0.6f);
		//pDrawImage(gInterface.Data[this->m_Data[index].m_Rank + 1].ModelID, (float)PosX + 24, (float)PosY - 68, 60.0, 60.0, 0.0, 0.0, 1.0, 1.0, 1, 1, 0.0);
		printf("\nViewPort: %d - PosX = %d - PosY = %d", n, PosX, PosY);
		//pDrawImage(gInterface.Data[eRankLevel10].ModelID, (float)300 + 24, (float)138 - 68, 100, 100, 0.0, 0.0, 1.0, 1.0, 1, 1, 0.0);
		//pGLSwitch();
		//pGLSwitch();
		//glColor3f(1.0, 1.0, 1.0);
	}
	//printf("\ntest");
}

void CCustomRankLevel::GCReqRankLevelUser(BYTE* Packet) {
	/*RankTitle_Head* head = (RankTitle_Head*) Packet;
	RankTitle_Body* body = (RankTitle_Body*)&Packet[sizeof(RankTitle_Head)];

	printf("Guid: %d - PosX: %d - PosY: %d", head->GUID, body[0].PosX, body[0].PosY);*/
}