#include "Defines.h"

CCustomRankServer::CCustomRankServer()
{

}

CCustomRankServer gCustomRankServer;

void CCustomRankServer::OpenRankServerPanel() {
	if ((GetTickCount() - gInterface.Data[eRankServerPanelMain].EventTick) < 1000) {
		return;
	}

	gInterface.Data[eRankServerPanelMain].EventTick = GetTickCount();

	if (gInterface.Data[eRankServerPanelMain].OnShow == true) {
		gInterface.Data[eRankServerPanelMain].OnShow = false;
		pSetCursorFocus = false;
		return;
	}

	gInterface.CloseCustomWindow();

	gInterface.Data[eRankServerPanelMain].EventTick = GetTickCount();

	PACKET_REQUEST_SERVER_DATA pMsg;
	pMsg.type = 0;

	DataSend((BYTE*)&pMsg, pMsg.GetSize());

	gInterface.Data[eRankServerPanelMain].OnShow = true;
	pSetCursorFocus = true;
}

void CCustomRankServer::DrawRankServerPanel() {
	if (!gInterface.Data[eRankServerPanelMain].OnShow) {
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

	gInterface.DrawIMG(eRankServerPanelMain, StartX, StartY, 1, 1);
	gInterface.DrawIMG(eRankServerPanelBtn_Close_Enable, PosXBtnClose, StartY + 29.3f, 0.95f, 1.05f);
	if (gInterface.IsWorkZone(eRankServerPanelBtn_Close_Enable)) {
		gInterface.DrawIMG(eRankServerPanelBtn_Close_Hover, PosXBtnClose, StartY + 29.3f, 0.95f, 1.05f);
	}
	//gInterface.DrawFormat(eGold, (MAX_WIN_WIDTH / 2) - 22, StartY + 32, 15, 0, 0, "Top Rank Server");
	this->DrawRankServerInfo(pageview);

	//pGLSwitch();
	//glColor3f(1.0, 1.0, 1.0);

}

void CCustomRankServer::DrawRankServerInfo(int page) {
	if (!gInterface.Data[eRankServerPanelMain].OnShow) {
		return;
	}

	float MainHeight = 230.0;
	float MainWitdh = 230.0;
	float StartX = (MAX_WIN_WIDTH / 2) - (230 / 2) - 88;
	float StartY = 20.0;
	float MainCenterY = StartY + (MainHeight / 3);
	float MainCenterX = StartX + (MainWitdh / 3);

	glColor3f(1.0, 1.0, 1.0);
	pSetBlend(true);
	pGLSwitchBlend();

	gInterface.ResetDrawIMG(eRankServerPanelBtn_PrevPage_Disable);
	gInterface.ResetDrawIMG(eRankServerPanelBtn_PrevPage_Enbale);
	gInterface.ResetDrawIMG(eRankServerPanelBtn_NextPage_Disable);
	gInterface.ResetDrawIMG(eRankServerPanelBtn_NextPage_Enbale);

	if (page == 0) {
		gInterface.DrawIMG(eRankServerPanelBtn_PrevPage_Disable, StartX + 150, MainCenterY + 285, 1, 1);
	}
	else {
		gInterface.DrawIMG(eRankServerPanelBtn_PrevPage_Enbale, StartX + 150, MainCenterY + 285, 1, 1);
		if (gInterface.IsWorkZone(eRankServerPanelBtn_PrevPage_Enbale)) {
			gInterface.DrawIMG(eRankServerPanelBtn_PrevPage_Hover, StartX + 150, MainCenterY + 285, 1, 1);
		}
	}

	if (page == MAX_PAGE_VIEW - 1) {
		gInterface.DrawIMG(eRankServerPanelBtn_NextPage_Disable, StartX + 235, MainCenterY + 285, 1, 1);
	}
	else {
		gInterface.DrawIMG(eRankServerPanelBtn_NextPage_Enbale, StartX + 235, MainCenterY + 285, 1, 1);
		if (gInterface.IsWorkZone(eRankServerPanelBtn_NextPage_Enbale)) {
			gInterface.DrawIMG(eRankServerPanelBtn_NextPage_Hover, StartX + 235, MainCenterY + 285, 1, 1);
		}
	}

	const char pagetext[] = "%d / 10";
	STRING_SAFE(showpage, 10);
	sprintf_s(showpage, pagetext, page + 1);

	gInterface.DrawFormat(eGold, (MAX_WIN_WIDTH / 2) - 9.2f, MainCenterY + 289.3f, 15, 0, 0, showpage);

	this->DrawRankInfoChar(page);
}

void CCustomRankServer::RankServerDataReveice(BYTE* Packet) {
	LIST_CLEAR(RankServerList::iterator, sv_rank_list_data);

	RankServer_Head* head = (RankServer_Head*)Packet;
	RankServer_Body* body = (RankServer_Body*)&Packet[sizeof(RankServer_Head)];

	/*const char test[] = "count: %d";
	STRING_SAFE(printext, 10);
	sprintf_s(printext, test, head->count);
	printf(printext);*/
	for (int i = 0; i < head->count; ++i) {

		/*const char testbody[] = "\nRank: %d - Name: %s - Reset: %d - Level: %d";
		STRING_SAFE(printbody, 100);
		sprintf_s(printbody, testbody, i + 1, body[i].pPlayerName, body[i].Reset ,body[i].Level);
		printf(printbody);*/

		RankServerData* data = new RankServerData;
		data->Rank = i;
		sprintf(data->pPlayerName, body[i].pPlayerName);
		data->Class = body[i].Class;
		data->Reset = body[i].Reset;
		data->Level = body[i].Level;
		data->MasterLevel = body[i].MasterLevel;
		data->MajesticLevel = body[i].MajesticLevel;

		this->sv_rank_list_data.push_back(data);
	}
}

void CCustomRankServer::DrawRankInfoChar(int page) {
	/*if (!gInterface.Data[eRankServerPanelMain].OnShow) {
		return;
	}

	if (isdrawinfo)
		return;*/

	int startquery = page * 10;
	int endquery = startquery + 10;

	float MainHeight = 230.0;
	float MainWitdh = 230.0;
	float StartX = (MAX_WIN_WIDTH / 2) - (230 / 2) - 88;
	float StartY = 20.0;
	float MainCenterY = StartY + (MainHeight / 3);
	float MainCenterX = StartX + (MainWitdh / 3);

	int distance = 0;
	//gInterface.DrawFormat(eGold, (MAX_WIN_WIDTH / 2) - 22, StartY + 50, 15, 0, 0, "tesadfasfat");

	DWORD color;

	for (RankServerList::const_iterator it = sv_rank_list_data.begin(); it != sv_rank_list_data.end(); ++it) {

		if ((*it)->Rank >= endquery) {
			break;
		}
		else if ((*it)->Rank < startquery) {
			continue;
		}
		else if ((*it)->Rank >= startquery && (*it)->Rank < endquery) {
			if ((*it)->Rank == 0) {
				color = eRed;
			}
			else if ((*it)->Rank == 1) {
				color = eOrange;
			}
			else if ((*it)->Rank == 2) {
				color = eYellow170;
			}
			else {
				color = eWhite;
			}

			//gInterface.DrawFormat(eWhite150, StartX, StartY + 32 + distance, 15, 0, 0, "test");
			gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 166.5f, StartY + 89.5f + distance, 25, 0, 0, "%d", (*it)->Rank + 1);
			gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 124.5f, StartY + 89.5f + distance, 25, 0, 0, (*it)->pPlayerName);

			if ((*it)->Class == 0) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Dark Wizard");
			}
			else if ((*it)->Class == 1)
			{
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Soul Master");
			}
			else if ((*it)->Class == 3) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Grand Master");
			}
			else if ((*it)->Class == 7) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Soul Wizard");
			}
			else if ((*it)->Class == 16) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Dark Knight");
			}
			else if ((*it)->Class == 17) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Blade Knight");
			}
			else if ((*it)->Class == 19) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Blade Master");
			}
			else if ((*it)->Class == 23) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Dragon Knight");
			}
			else if ((*it)->Class == 32) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Fairy Elf");
			}
			else if ((*it)->Class == 33) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Muse Elf");
			}
			else if ((*it)->Class == 35) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "High Elf");
			}
			else if ((*it)->Class == 39) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Noble Elf");
			}
			else if ((*it)->Class == 48) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Magic Gladiator");
			}
			else if ((*it)->Class == 51) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Duel Master");
			}
			else if ((*it)->Class == 55) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Magic Knight");
			}
			else if ((*it)->Class == 64) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "DarkLord");
			}
			else if ((*it)->Class == 67) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Lord Emperor");
			}
			else if ((*it)->Class == 71) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Empire Lord");
			}
			else if ((*it)->Class == 80) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Summoner");
			}
			else if ((*it)->Class == 81) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Bloody Summoner");
			}
			else if ((*it)->Class == 83) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Dimension Master");
			}
			else if ((*it)->Class == 87) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Dimansioner");
			}
			else if ((*it)->Class == 96) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Rage Fighter");
			}
			else if ((*it)->Class == 99) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Fist Master");
			}
			else if ((*it)->Class == 103) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Fist Blaser");
			}
			else if ((*it)->Class == 112) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Grow Lancer");
			}
			else if ((*it)->Class == 115) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Mirage Lancer");
			}
			else if ((*it)->Class == 119) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Shining Lancer");
			}
			else if ((*it)->Class == 128) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Rune Wizard");
			}
			else if ((*it)->Class == 129) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Rune Spell Master");
			}
			else if ((*it)->Class == 131) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Grand Rune Master");
			}
			else if ((*it)->Class == 135) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Majestic Rune Wizard");
			}
			else if ((*it)->Class == 144) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Slayer");
			}
			else if ((*it)->Class == 145) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Royal Slayer");
			}
			else if ((*it)->Class == 147) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Master Slayer");
			}
			else if ((*it)->Class == 151) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Slaughtere");
			}
			else if ((*it)->Class == 160) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Guncrasher");
			}
			else if ((*it)->Class == 161) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Gunbreaker");
			}
			else if ((*it)->Class == 163) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Master Gunbreaker");
			}
			else if ((*it)->Class == 167) {
				gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 79.5f, StartY + 89.5f + distance, 25, 0, 0, "Heist Guncrusher");
			}

			gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) - 12.6f, StartY + 89.5f + distance, 25, 0, 0, "%d", (*it)->Reset);
			gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) + 34.3f, StartY + 89.5f + distance, 25, 0, 0, "%d", (*it)->Level);
			gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) + 87, StartY + 89.5f + distance, 25, 0, 0, "%d", (*it)->MasterLevel);
			gInterface.DrawFormat(color, (MAX_WIN_WIDTH / 2) + 142, StartY + 89.5f + distance, 25, 0, 0, "%d", (*it)->MajesticLevel);

			distance = distance + 27.2f;
		}
	}
}