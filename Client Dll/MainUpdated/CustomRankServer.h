#ifndef CUSTOM_RANK_SERVER_H
#define CUSTOM_RANK_SERVER_H

#define MAX_RANK_VIEW_PLAYER 100
#define MAX_PAGE_VIEW 10

struct RankServer_Head : C2_HEADER_SUB {
	uint16 count;
};

struct RankServer_Body {
	char pPlayerName[11];
	uint8 Class;
	uint8 Reset;
	uint16 Level;
	uint16 MasterLevel;
	uint16 MajesticLevel;
};

struct RankServerData {
	uint8 Rank;
	char pPlayerName[11];
	uint8 Class;
	uint8 Reset;
	uint16 Level;
	uint16 MasterLevel;
	uint16 MajesticLevel;
};

typedef std::list<RankServerData*> RankServerList;

class CCustomRankServer {
public:
	int pageview = 0;
	CCustomRankServer();
	void DrawRankServerPanel();
	void DrawRankServerInfo(int page);
	void OpenRankServerPanel();
	void DrawRankInfoChar(int page);
	void RankServerDataReveice(BYTE* Packet);
private:
	RankServerList sv_rank_list_data;
};

extern CCustomRankServer gCustomRankServer;

#endif
