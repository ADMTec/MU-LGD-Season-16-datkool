// CustomItem.h: interface for the CCustomItem class.
//


#pragma once

#define MAX_CUSTOM_ITEM 2000

struct CUSTOM_ITEM_INFO
{
	int Index;
	int ItemIndex;
	int ColorR;
	int ColorG;
	int ColorB;
	char ModelName[32];
};

class CCustomItem
{
public:
	CCustomItem();
	virtual ~CCustomItem();
	void Run();
	void Init();
	void ImportItemCustomForm(int Index, int ItemIndex, int ColorR, int ColorG, int ColorB, const char* ModelName);
	void AddItemCustom();
	void Load();
	void SetInfo(CUSTOM_ITEM_INFO info);
	CUSTOM_ITEM_INFO* GetInfo(int index);
	CUSTOM_ITEM_INFO* GetInfoByItem(int ItemIndex);
	bool GetCustomItemColor(int ItemIndex, float* ItemColor);
public:
	CUSTOM_ITEM_INFO m_CustomItemInfo[MAX_CUSTOM_ITEM];
};

extern CCustomItem gCustomItem;
