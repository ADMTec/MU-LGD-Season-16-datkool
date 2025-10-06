// CustomItem.cpp: implementation of the CCustomItem class.
//


#include "CustomItem.h"

CCustomItem gCustomItem;

// Construction/Destruction

void ImportItemCustom(int index, int ItemIndex, int ColorR, int ColorG, int ColorB, char ModelName) {
	CUSTOM_ITEM_INFO* m_custom_iten_add = new CUSTOM_ITEM_INFO;
	m_custom_iten_add->Index = index;
	m_custom_iten_add->ItemIndex = ItemIndex;
	m_custom_iten_add->ColorR = ColorR;
	m_custom_iten_add->ColorG = ColorG;
	m_custom_iten_add->ColorB = ColorB;
	//m_custom_iten_add->ModelName = ModelName;
	
}

CCustomItem::CCustomItem() // OK
{
	this->Init();
}

CCustomItem::~CCustomItem() // OK
{

}

void CCustomItem::Run() {
	this->Init();
	this->AddItemCustom();
	this->Load();
}

void CCustomItem::ImportItemCustomForm(int index, int ItemIndex, int ColorR, int ColorG, int ColorB, const char* ModelName) {
	
	this->m_CustomItemInfo[index].Index = index;
	this->m_CustomItemInfo[index].ItemIndex = ItemIndex;
	this->m_CustomItemInfo[index].ColorR = ColorR;
	this->m_CustomItemInfo[index].ColorG = ColorG;
	this->m_CustomItemInfo[index].ColorB = ColorB;
	wsprintf(this->m_CustomItemInfo[index].ModelName, ModelName);
}

void CCustomItem::AddItemCustom() {
	//demo
	//this->ImportItemCustomForm(0, 2080, 0, 0, 0, "hs_quiverLV1");
}

void CCustomItem::Init() // OK
{
	for (int n = 0; n < MAX_CUSTOM_ITEM; n++)
	{
		this->m_CustomItemInfo[n].Index = -1;
	}
}

void CCustomItem::Load() // OK
{
	for (int n = 0; n < MAX_CUSTOM_ITEM; n++)
	{
		this->SetInfo(this->m_CustomItemInfo[n]);
	}
}

void CCustomItem::SetInfo(CUSTOM_ITEM_INFO info) // OK
{
	if (info.Index < 0 || info.Index >= MAX_CUSTOM_ITEM)
	{
		return;
	}

	this->m_CustomItemInfo[info.Index] = info;
}

CUSTOM_ITEM_INFO* CCustomItem::GetInfo(int index) // OK
{
	if (index < 0 || index >= MAX_CUSTOM_ITEM)
	{
		return 0;
	}

	if (this->m_CustomItemInfo[index].Index != index)
	{
		return 0;
	}

	return &this->m_CustomItemInfo[index];
}

CUSTOM_ITEM_INFO* CCustomItem::GetInfoByItem(int ItemIndex) // OK
{
	for (int n = 0; n < MAX_CUSTOM_ITEM; n++)
	{
		CUSTOM_ITEM_INFO* lpInfo = this->GetInfo(n);

		if (lpInfo == 0)
		{
			continue;
		}

		if (lpInfo->ItemIndex == ItemIndex)
		{
			return lpInfo;
		}
	}

	return 0;
}

bool CCustomItem::GetCustomItemColor(int ItemIndex, float* ItemColor) // OK
{
	CUSTOM_ITEM_INFO* lpInfo = this->GetInfoByItem(ItemIndex);

	if (lpInfo == 0)
	{
		return 0;
	}

	ItemColor[0] = (float)(lpInfo->ColorR / 255.0f);
	ItemColor[1] = (float)(lpInfo->ColorG / 255.0f);
	ItemColor[2] = (float)(lpInfo->ColorB / 255.0f);
	return 1;
}
