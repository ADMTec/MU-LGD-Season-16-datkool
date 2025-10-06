#ifndef _CUSTOM_RANK_USER_H
#define _CUSTOM_RANK_USER_H
// ---
#define pObjPreviewThis        ((DWORD)0x096A4C0)
#define CS_GET_STRUCT(x, y)	   (1124 * x + *(int*) y)
#define Color4f(r, b, g, o)	   ((o << 24) + (g << 16) + (b << 8) + r)
// ---

// ---

struct RankTitle_Head : C2_HEADER_SUB {
	uint8 GUID;
};

struct RankTitle_Body {
	uint8 PosX;
	uint8 PosY;
	uint8 RankLevel;
};

struct PMSG_CUSTOM_RANKUSER
{
	PSBMSG_HEAD h;
	int iIndex;
	int iRank;
};
// ---
struct CUSTOM_RANKUSER_DATA
{
	bool m_Enabled;
	WORD m_Index;
	WORD m_Rank;
	char m_Vip[20];
	DWORD	ModelID;
	float	Width;
	float	Height;
	float	X;
	float	Y;
	float	MaxX;
	float	MaxY;
	DWORD	EventTick;
	bool	OnClick;
	bool	OnShow;
	BYTE	Attribute;
	char szTitleRank[20];
};
// ---
class CCustomRankLevel
{
public:
	int currentpage = 1;
	CCustomRankLevel();
	// ---
	void DrawInfo();
	void DrawInfoLevelRank(int page);
	void OpenRankLevelPanel();
	void DrawRankLevelPanel();
	void DrawRankUser();


	void	Test();
	int  DrawFormat(DWORD Color, int PosX, int PosY, int Width, int Align, LPCSTR Text, ...);
	// ---
	void GCReqRankLevelUser(BYTE* Packet);

private:
	// ---
	CUSTOM_RANKUSER_DATA m_Data[10000];
};
extern CCustomRankLevel gCustomRankLevel;
// ---
class CPreviewManager
{
public:
	bool ObjCheck(int index, int pThis);
	bool ObjSelect(int index, int pThis);
	// ---
	WORD  Index;
	BYTE  Live;
	BYTE  Type;
	BYTE  IsSafeZone;
	// ---
	VAngle Angle;
};
// ---
#endif