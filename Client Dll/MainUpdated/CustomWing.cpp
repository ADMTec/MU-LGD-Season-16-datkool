

#include "CustomWing.h"

CCustomWing gCustomWing;

// Construction/Destruction


CCustomWing::CCustomWing() // OK
{
	this->Init();
}

CCustomWing::~CCustomWing() // OK
{

}

void CCustomWing::Run() {
	this->Init();
	this->AddCustomWing();
	this->Load();
}

void CCustomWing::ImportCustomWing(int index, int ItemIndex, int DefenseConstA, int IncDamageConstA, int IncDamageConstB, int DecDamageConstA, int DecDamageConstB, int OptionIndex1, int OptionValue1, int OptionIndex2, int OptionValue2, int OptionIndex3, int OptionValue3, int NewOptionIndex1, int NewOptionValue1, int NewOptionIndex2, int NewOptionValue2, int NewOptionIndex3, int NewOptionValue3, int NewOptionIndex4, int NewOptionValue4, int ModelType, const char* ModelName) {
	this->m_CustomWingInfo[index].Index = index;
	this->m_CustomWingInfo[index].ItemIndex = ItemIndex;
	this->m_CustomWingInfo[index].DefenseConstA = DefenseConstA;
	this->m_CustomWingInfo[index].IncDamageConstA = IncDamageConstB;
	this->m_CustomWingInfo[index].IncDamageConstB = IncDamageConstB;
	this->m_CustomWingInfo[index].DecDamageConstA = IncDamageConstB;
	this->m_CustomWingInfo[index].DecDamageConstB = IncDamageConstB;
	this->m_CustomWingInfo[index].OptionIndex1 = OptionIndex1;
	this->m_CustomWingInfo[index].OptionValue1 = OptionValue1;
	this->m_CustomWingInfo[index].OptionIndex2 = OptionIndex2;
	this->m_CustomWingInfo[index].OptionValue2 = OptionValue2;
	this->m_CustomWingInfo[index].OptionIndex3 = OptionIndex3;
	this->m_CustomWingInfo[index].OptionValue3 = OptionValue3;
	this->m_CustomWingInfo[index].NewOptionIndex1 = NewOptionIndex1;
	this->m_CustomWingInfo[index].NewOptionValue1 = NewOptionValue1;
	this->m_CustomWingInfo[index].NewOptionIndex2 = NewOptionIndex2;
	this->m_CustomWingInfo[index].NewOptionValue2 = NewOptionValue2;
	this->m_CustomWingInfo[index].NewOptionIndex3 = NewOptionIndex3;
	this->m_CustomWingInfo[index].NewOptionValue3 = NewOptionValue3;
	this->m_CustomWingInfo[index].NewOptionIndex4 = NewOptionIndex4;
	this->m_CustomWingInfo[index].NewOptionValue4 = NewOptionValue4;
	this->m_CustomWingInfo[index].ModelType = ModelType;
	wsprintf(this->m_CustomWingInfo[index].ModelName, ModelName);
}

void CCustomWing::AddCustomWing() {
	this->ImportCustomWing(0, 6633, 1, 1, 1, 1, 1, 6, 1, 4, 4, 0, 4, 0, 7, 0, 7, 0, 6, 0, 6, 0, "GuncrasherWing3rd"); //Wings of hits
	//this->ImportCustomWing(0, 6633, 1, 1, 1, 1, 1, 81, 4, 85, 1, 83, 4, 108, 7, 109, 7, 110, 6, 111, 6, 0, "GuncrasherWing3rd"); //Wings of hits
	this->ImportCustomWing(1, 6640, 1, 1, 1, 1, 1, 6, 1, 4, 4, 0, 4, 0, 7, 0, 7, 0, 6, 0, 6, 0, "GuncrasherWing3rd"); //(Bound)Wings of hits
	this->ImportCustomWing(2, 6641, 1, 1, 1, 1, 1, 6, 1, 4, 4, 0, 4, 0, 7, 0, 7, 0, 6, 0, 6, 0, "GuncrasherWing4th"); //[Bound] Heavenly Wings
	this->ImportCustomWing(3, 6634, 1, 1, 1, 1, 1, 6, 1, 4, 4, 0, 4, 0, 7, 0, 7, 0, 6, 0, 6, 0, "GuncrasherWing4th"); //Heavenly Wings
	this->ImportCustomWing(4, 6182, 1, 1, 1, 1, 1, 6, 1, 4, 4, 0, 4, 0, 7, 0, 7, 0, 6, 0, 6, 0, "Wing10"); //Heavenly Wings
	this->ImportCustomWing(5, 6576, 1, 1, 1, 1, 1, 6, 1, 4, 4, 0, 4, 0, 7, 0, 7, 0, 6, 0, 6, 0, "Wing10"); //Heavenly Wings
}

void CCustomWing::Init() // OK
{
	for (int n = 0; n < MAX_CUSTOM_WING; n++)
	{
		this->m_CustomWingInfo[n].Index = -1;
	}
}

void CCustomWing::Load() // OK
{
	for (int n = 0; n < MAX_CUSTOM_WING; n++)
	{
		this->SetInfo(this->m_CustomWingInfo[n]);
	}
}

void CCustomWing::SetInfo(CUSTOM_WING_INFO info) // OK
{
	if (info.Index < 0 || info.Index >= MAX_CUSTOM_WING)
	{
		return;
	}

	this->m_CustomWingInfo[info.Index] = info;
}

CUSTOM_WING_INFO* CCustomWing::GetInfo(int index) // OK
{
	if (index < 0 || index >= MAX_CUSTOM_WING)
	{
		return 0;
	}

	if (this->m_CustomWingInfo[index].Index != index)
	{
		return 0;
	}

	return &this->m_CustomWingInfo[index];
}

CUSTOM_WING_INFO* CCustomWing::GetInfoByItem(int ItemIndex) // OK
{
	for (int n = 0; n < MAX_CUSTOM_WING; n++)
	{
		CUSTOM_WING_INFO* lpInfo = this->GetInfo(n);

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

BOOL CCustomWing::CheckCustomWing(int index) // OK
{
	if (this->GetInfo(index) != 0)
	{
		return 1;
	}

	return 0;
}

BOOL CCustomWing::CheckCustomWingByItem(int ItemIndex) // OK
{
	if (this->GetInfoByItem(ItemIndex) != 0)
	{
		return 1;
	}

	return 0;
}

BOOL CCustomWing::CheckCustomWingByModelType(int ItemIndex, int ModelType) // OK
{
	for (int n = 0; n < MAX_CUSTOM_WING; n++)
	{
		CUSTOM_WING_INFO* lpInfo = this->GetInfo(n);

		if (lpInfo == 0)
		{
			continue;
		}

		if (lpInfo->ItemIndex == ItemIndex && lpInfo->ModelType == ModelType)
		{
			return 1;
		}
	}

	return 0;
}

int CCustomWing::GetCustomWingItem(int index) // OK
{
	CUSTOM_WING_INFO* lpInfo = this->GetInfo(index);

	if (lpInfo == 0)
	{
		return 0;
	}

	return lpInfo->ItemIndex;
}

int CCustomWing::GetCustomWingIndex(int ItemIndex) // OK
{
	CUSTOM_WING_INFO* lpInfo = this->GetInfoByItem(ItemIndex);

	if (lpInfo == 0)
	{
		return 0;
	}

	return lpInfo->Index;
}

int CCustomWing::GetCustomWingDefense(int ItemIndex, int ItemLevel) // OK
{
	CUSTOM_WING_INFO* lpInfo = this->GetInfoByItem(ItemIndex);

	if (lpInfo == 0)
	{
		return 0;
	}

	return (lpInfo->DefenseConstA * ItemLevel);
}

int CCustomWing::GetCustomWingIncDamage(int ItemIndex, int ItemLevel) // OK
{
	CUSTOM_WING_INFO* lpInfo = this->GetInfoByItem(ItemIndex);

	if (lpInfo == 0)
	{
		return 0;
	}

	return ((lpInfo->IncDamageConstA + (ItemLevel * lpInfo->IncDamageConstB)) - 100);
}

int CCustomWing::GetCustomWingDecDamage(int ItemIndex, int ItemLevel) // OK
{
	CUSTOM_WING_INFO* lpInfo = this->GetInfoByItem(ItemIndex);

	if (lpInfo == 0)
	{
		return 0;
	}

	return (100 - (lpInfo->DecDamageConstA - (ItemLevel * lpInfo->DecDamageConstB)));
}

int CCustomWing::GetCustomWingOptionIndex(int ItemIndex, int OptionNumber) // OK
{
	CUSTOM_WING_INFO* lpInfo = this->GetInfoByItem(ItemIndex);

	if (lpInfo == 0)
	{
		return 0;
	}

	switch (OptionNumber)
	{
	case 0:
		return lpInfo->OptionIndex1;
	case 1:
		return lpInfo->OptionIndex2;
	case 2:
		return lpInfo->OptionIndex3;
	}

	return 0;
}

int CCustomWing::GetCustomWingOptionValue(int ItemIndex, int OptionNumber) // OK
{
	CUSTOM_WING_INFO* lpInfo = this->GetInfoByItem(ItemIndex);

	if (lpInfo == 0)
	{
		return 0;
	}

	switch (OptionNumber)
	{
	case 0:
		return lpInfo->OptionValue1;
	case 1:
		return lpInfo->OptionValue2;
	case 2:
		return lpInfo->OptionValue3;
	}

	return 0;
}

int CCustomWing::GetCustomWingNewOptionIndex(int ItemIndex, int OptionNumber) // OK
{
	CUSTOM_WING_INFO* lpInfo = this->GetInfoByItem(ItemIndex);

	if (lpInfo == 0)
	{
		return 0;
	}

	switch (OptionNumber)
	{
	case 0:
		return lpInfo->NewOptionIndex1;
	case 1:
		return lpInfo->NewOptionIndex2;
	case 2:
		return lpInfo->NewOptionIndex3;
	case 3:
		return lpInfo->NewOptionIndex4;
	}

	return 0;
}

int CCustomWing::GetCustomWingNewOptionValue(int ItemIndex, int OptionNumber) // OK
{
	CUSTOM_WING_INFO* lpInfo = this->GetInfoByItem(ItemIndex);

	if (lpInfo == 0)
	{
		return 0;
	}

	switch (OptionNumber)
	{
	case 0:
		return lpInfo->NewOptionValue1;
	case 1:
		return lpInfo->NewOptionValue2;
	case 2:
		return lpInfo->NewOptionValue3;
	case 3:
		return lpInfo->NewOptionValue4;
	}

	return 0;
}
