#pragma once

void MoveWndFix();
void ScaleFormAction(DWORD Form, LPSTR ElementName, LPSTR Command, ...);
//004F2C53   90               NOP

//004F2AB6   68 C6010000      PUSH 1C6

//004F2BC6   68 907E1A01      PUSH mainIGCT.011A7E90

#define MAX_OBJECT 200
#define MAX_WIN_WIDTH 640
#define MAX_WIN_HEIGHT 480

enum InterfaceID
{
	iBaseIcon = 0x124F8,
	iBaseIcon_Hover = 0x124F9,
	iMenuMain = 0x124FA,
	iBtnClose_Enable = 0x124FB,
	iBtnClose_Hover = 0x124FC,
	iBtnClose_Click = 0x124FD,
	iBtnHorizontal_Enable = 0x124FE,
	iBtnHorizontal_Hover = 0x124FF,
	iBtnHorizontal_Click = 0x12500,
	iRankLevelPanelMain = 0x12501,
	iBtnNextPage_Enable = 0x12502,
	iBtnNextPage_Hover = 0x12503,
	iBtnNextPage_Click = 0x12504,
	iBtnNextPage_Disable = 0x12505,
	iBtnPrevPage_Enable = 0x12506,
	iBtnPrevPage_Hover = 0x12507,
	iBtnPrevPage_Click = 0x12508,
	iBtnPrevPage_Disable = 0x12509,
	iRankLevel1 = 0x1250A,
	iRankLevel2 = 0x1250B,
	iRankLevel3 = 0x1250C,
	iRankLevel4 = 0x1250D,
	iRankLevel5 = 0x1250E,
	iRankLevel6 = 0x1250F,
	iRankLevel7 = 0x12510,
	iRankLevel8 = 0x12511,
	iRankLevel9 = 0x12512,
	iRankLevel10 = 0x12513,
	iRankLevel11 = 0x12514,
	iRankLevel12 = 0x12515,
	iRankLevel13 = 0x12516,
	iRankLevel14 = 0x12517,
	iRankLevel15 = 0x12518,
	iRankLevel16 = 0x12519,
	iRankLevel17 = 0x1251A,
	iRankLevel18 = 0x1251B,
	iRankLevel19 = 0x1251C,
	iRankLevel20 = 0x1251D,
	iRankLevel21 = 0x1251E,
	iRankLevel22 = 0x1251F,
	iBgTopRank = 0x12520,
};

enum ObjectID
{
	eBaseIcon,
	eBaseIcon_Hover,
	eMenuMain,
	eMenuMainBtnClose_Enable,
	eMenuMainBtnClose_Hover,
	eMenuMainBtnClose_Click,
	eMenuMainBtnRankLevel_Enable,
	eMenuMainBtnRankLevel_Hover,
	eMenuMainBtnRankLevel_Click,
	eRankLevelPanelMain,
	eRankLevelPanelBtn_Close_Enable,
	eRankLevelPanelBtn_Close_Hover,
	eRankLevelPanelBtn_Close_Click,
	eRankLevelPanel_Btn_NextPage_Enbale,
	eRankLevelPanel_Btn_NextPage_Hover,
	eRankLevelPanel_Btn_NextPage_Click,
	eRankLevelPanel_Btn_NextPage_Disable,
	eRankLevelPanel_Btn_PrevPage_Enbale,
	eRankLevelPanel_Btn_PrevPage_Hover,
	eRankLevelPanel_Btn_PrevPage_Click,
	eRankLevelPanel_Btn_PrevPage_Disable,
	eRankLevelPanel_Btn_Reveiced_Enable,
	eRankLevelPanel_Btn_Reveiced_Hover,
	eRankLevelPanel_Btn_Reveiced_Click,
	eRankLevelPanel_Btn_Reveiced_Disbale,
	eRankLevel1,
	eRankLevel2,
	eRankLevel3,
	eRankLevel4,
	eRankLevel5,
	eRankLevel6,
	eRankLevel7,
	eRankLevel8,
	eRankLevel9,
	eRankLevel10,
	eRankLevel11,
	eRankLevel12,
	eRankLevel13,
	eRankLevel14,
	eRankLevel15,
	eRankLevel16,
	eRankLevel17,
	eRankLevel18,
	eRankLevel19,
	eRankLevel20,
	eRankLevel21,
	eRankLevel22,
	eMenuMainBtnRankSV_Enable,
	eMenuMainBtnRankSV_Hover,
	eMenuMainBtnRankSV_Click,
	eRankServerPanelMain,
	eRankServerPanelBtn_Close_Enable,
	eRankServerPanelBtn_Close_Hover,
	eRankServerPanelBtn_Close_Click,
	eRankServerPanelBtn_NextPage_Enbale,
	eRankServerPanelBtn_NextPage_Hover,
	eRankServerPanelBtn_NextPage_Click,
	eRankServerPanelBtn_NextPage_Disable,
	eRankServerPanelBtn_PrevPage_Enbale,
	eRankServerPanelBtn_PrevPage_Hover,
	eRankServerPanelBtn_PrevPage_Click,
	eRankServerPanelBtn_PrevPage_Disable,
};

struct InterfaceObject
{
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
};

class Interface
{
public:
	Interface();
	virtual ~Interface();
	void		Load();
	static void	Work();

	static void Work2();
	void DrawItemToolTipText();
	void* item_post_;

	static void	LoadImages();
	void		BindObject(short ObjectID, DWORD ModelID, float Width, float Height, float x, float y);

	void		DrawGUI(short ObjectID, float PosX, float PosY);
	void		DrawAnimatedGUI(short ObjectID, float X, float Y);
	int			DrawFormat(DWORD Color, int PosX, int PosY, int Width, int Align, int Bold, LPCSTR Text, ...);
	void		DrawFormatEx(DWORD Color, int PosX, int PosY, int Width, int Align, LPCSTR Text, ...);
	int			DrawFormat_Ex(DWORD Color, int PosX, int PosY, int Width, int Align, LPCSTR Text, ...);
	void		DrawIMG(short ObjectID, float PosX, float PosY, float ScaleX, float ScaleY);
	void        DrawButton(short ObjectID, float PosX, float PosY, float ScaleX, float ScaleY);
	void		ResetDrawIMG(short ObjectID);
	int			DrawMessage(int Mode, LPCSTR Text, ...);
	int			DrawToolTip(int X, int Y, LPCSTR Text, ...);

	bool		CheckWindow(int WindowID);
	int			CloseWindow(int WindowID);
	int			OpenWindow(int WindowID);

	bool		IsWorkZone(short ObjectID);
	bool		IsWorkZone2(short ObjectID);

	bool		EventDrawMenu_Open();
	void		OpenMenuWindow() { this->Data[eMenuMain].OnShow = true; pSetCursorFocus = true; };
	void		CloseMenuWindow() { this->Data[eMenuMain].OnShow = false; pSetCursorFocus = false; };
	bool		CheckMenuWindow() { return this->Data[eMenuMain].OnShow; };
	void		CloseCustomWindow();
	bool		EventDrawMenu_Close(DWORD Event);

	bool		EventDrawRankLevelPanel(DWORD Event);
	bool		EventDrawRankLevelPanel_Close(DWORD Event);
	bool		EventDrawNextPageRankLevelPanel(DWORD Event);
	bool		EventDrawPrevPageRankLevelPanel(DWORD Event);

	bool		EventDrawRankSV_Open(DWORD Event);
	bool		EventDrawRankSVPanel_Close(DWORD Event);
	bool		EventDrawNextPageRankSVPanelPanel(DWORD Event);
	bool		EventDrawPrevPageRankSVPanelPanel(DWORD Event);

	void		DrawBaseIcon();
	void		DraweMenuMain();

	void		LoadFont();
	InterfaceObject Data[MAX_OBJECT];
private:

};
extern Interface gInterface;