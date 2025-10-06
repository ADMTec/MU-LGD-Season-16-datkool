
#include "CustomWing.h"
#include "CustomDynamicEffect.h"

CDynamicWingEffect gDynamicWingEffect;

// Construction/Destruction


CDynamicWingEffect::CDynamicWingEffect() // OK
{
	this->Init();
}

CDynamicWingEffect::~CDynamicWingEffect() // OK
{

}

void CDynamicWingEffect::Run() {
	this->Init();
	this->AddCustomWingDynamicEffect();
	this->Load();
}

void CDynamicWingEffect::ImportCustomWingDynamicEffect(int Index, int ItemIndex, int EffectIndex, int EffectValue, int EffectLevel, float ColorR, float ColorG, float ColorB, int Effect1, float Effect2, float Effect3) {
	this->m_DynamicWingEffectInfo[Index].Index = Index;
	this->m_DynamicWingEffectInfo[Index].ItemIndex = ItemIndex;
	this->m_DynamicWingEffectInfo[Index].EffectIndex = EffectIndex;
	this->m_DynamicWingEffectInfo[Index].EffectValue = EffectValue;
	this->m_DynamicWingEffectInfo[Index].EffectLevel = EffectLevel;
	this->m_DynamicWingEffectInfo[Index].ColorR = ColorR;
	this->m_DynamicWingEffectInfo[Index].ColorG = ColorG;
	this->m_DynamicWingEffectInfo[Index].ColorB = ColorB;
	this->m_DynamicWingEffectInfo[Index].Effect1 = Effect1;
	this->m_DynamicWingEffectInfo[Index].Effect2 = Effect2;
	this->m_DynamicWingEffectInfo[Index].Effect3 = Effect3;
}

void CDynamicWingEffect::AddCustomWingDynamicEffect() {
	//Wing of hit
	/*this->ImportCustomWingDynamicEffect(0, 6633, 32385, 8, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(1, 6633, 32385, 9, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(2, 6633, 32385, 10, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(3, 6633, 32385, 11, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(4, 6633, 32385, 12, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(5, 6633, 32385, 13, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(6, 6633, 32385, 31, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(7, 6633, 32385, 32, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(8, 6633, 32385, 34, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(9, 6633, 32385, 35, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(10, 6633, 32385, 36, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(11, 6633, 32385, 22, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(12, 6633, 32385, 23, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(13, 6633, 32385, 24, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(14, 6633, 32385, 25, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(15, 6633, 32385, 26, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(16, 6633, 32385, 26, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(17, 6633, 32385, 33, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(18, 6633, 32385, 33, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(19, 6633, 32385, 37, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(20, 6633, 32385, 38, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(21, 6633, 32385, 39, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(22, 6633, 32385, 40, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(23, 6633, 32385, 41, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(24, 6633, 32385, 42, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(25, 6633, 32385, 48, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(26, 6633, 32385, 49, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(27, 6633, 32385, 50, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(28, 6633, 32385, 51, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(29, 6633, 32385, 52, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(30, 6633, 32385, 53, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(31, 6633, 32385, 71, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(32, 6633, 32385, 72, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(33, 6633, 32385, 73, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(34, 6633, 32385, 74, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(35, 6633, 32385, 75, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(36, 6633, 32385, 54, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(37, 6633, 32385, 63, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(38, 6633, 32385, 64, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(39, 6633, 32385, 65, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(40, 6633, 32385, 66, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(41, 6633, 32385, 76, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(42, 6633, 32385, 77, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(43, 6633, 32385, 78, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(44, 6633, 32385, 82, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(45, 6633, 32385, 79, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(46, 6633, 32385, 80, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(47, 6633, 32385, 81, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);*/

	//(Bound)Wing of hit
	/*this->ImportCustomWingDynamicEffect(48, 6633, 32385, 8, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(49, 6633, 32385, 9, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(50, 6633, 32385, 10, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(51, 6633, 32385, 11, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(52, 6633, 32385, 12, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(53, 6633, 32385, 13, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(54, 6633, 32385, 31, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(55, 6633, 32385, 32, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(56, 6633, 32385, 34, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(57, 6633, 32385, 35, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(58, 6633, 32385, 36, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(59, 6633, 32385, 22, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(60, 6633, 32385, 23, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(61, 6633, 32385, 24, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(62, 6633, 32385, 25, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(63, 6633, 32385, 26, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(64, 6633, 32385, 26, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(65, 6633, 32385, 33, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(66, 6633, 32385, 33, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(67, 6633, 32385, 37, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(68, 6633, 32385, 38, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(69, 6633, 32385, 39, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(70, 6633, 32385, 40, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(71, 6633, 32385, 41, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(72, 6633, 32385, 42, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(73, 6633, 32385, 48, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(74, 6633, 32385, 49, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(75, 6633, 32385, 50, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(76, 6633, 32385, 51, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(77, 6633, 32385, 52, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(78, 6633, 32385, 53, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(79, 6633, 32385, 71, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(80, 6633, 32385, 72, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(81, 6633, 32385, 73, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(82, 6633, 32385, 74, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(83, 6633, 32385, 75, 0, 0.2, 0.5, 0.78, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(84, 6633, 32385, 54, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(85, 6633, 32385, 63, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(86, 6633, 32385, 64, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(87, 6633, 32385, 65, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(88, 6633, 32385, 66, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(89, 6633, 32385, 76, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(90, 6633, 32385, 77, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(91, 6633, 32385, 78, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(92, 6633, 32385, 82, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(93, 6633, 32385, 79, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(94, 6633, 32385, 80, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(95, 6633, 32385, 81, 0, 0.76, 0.4, 0.25, 0.1, 0.1, 0.1);*/

	/*this->ImportCustomWingDynamicEffect(96, 6634, 32385, 8, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(97, 6634, 32385, 9, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(98, 6634, 32385, 10, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(99, 6634, 32385, 11, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(100, 6634, 32385, 12, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(101, 6634, 32385, 21, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(102, 6634, 32385, 22, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(103, 6634, 32385, 23, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(104, 6634, 32385, 24, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(105, 6634, 32385, 55, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(106, 6634, 32385, 56, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(107, 6634, 32385, 57, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(108, 6634, 32385, 84, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(109, 6634, 32385, 85, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(110, 6634, 32385, 86, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(111, 6634, 32385, 87, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(112, 6634, 32385, 88, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(113, 6634, 32385, 95, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(114, 6634, 32385, 96, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(115, 6634, 32385, 97, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(116, 6634, 32385, 98, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(117, 6634, 32385, 106, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(118, 6634, 32385, 107, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);
	this->ImportCustomWingDynamicEffect(119, 6634, 32385, 108, 0, 0.3, 0.0, 0.0, 0.1, 0.1, 0.1);*/
}

void CDynamicWingEffect::Init() // OK
{
	for (int n = 0; n < MAX_DYNAMIC_WING_EFFECT; n++)
	{
		this->m_DynamicWingEffectInfo[n].Index = -1;
	}
}

void CDynamicWingEffect::Load() // OK
{
	for (int n = 0; n < MAX_DYNAMIC_WING_EFFECT; n++)
	{
		this->SetInfo(this->m_DynamicWingEffectInfo[n]);
	}
}

void CDynamicWingEffect::SetInfo(DYNAMIC_WING_EFFECT_INFO info) // OK
{
	if (info.Index < 0 || info.Index >= MAX_DYNAMIC_WING_EFFECT)
	{
		return;
	}

	this->m_DynamicWingEffectInfo[info.Index] = info;
}

BOOL CDynamicWingEffect::DynamicWingEffect(int ItemIndex, DWORD a, DWORD b, DWORD c) // OK
{

	for (int n = 0; n < MAX_DYNAMIC_WING_EFFECT; n++)
	{
		if (this->m_DynamicWingEffectInfo[n].ItemIndex == ItemIndex)
		{
			float ItemColor[3];

			ItemColor[0] = this->m_DynamicWingEffectInfo[n].ColorR;

			ItemColor[1] = this->m_DynamicWingEffectInfo[n].ColorG;

			ItemColor[2] = this->m_DynamicWingEffectInfo[n].ColorB;

			((void(__thiscall*)(void*, DWORD, DWORD, DWORD, DWORD))0x005BDD13)((void*)a, b, c, this->m_DynamicWingEffectInfo[n].EffectValue, this->m_DynamicWingEffectInfo[n].EffectLevel);
			//((void(*)(DWORD, DWORD, DWORD, float*, DWORD, float, DWORD))0x0078D8F5)(this->m_DynamicWingEffectInfo[n].EffectIndex, b, c, ItemColor, this->m_DynamicWingEffectInfo[n].Effect1, this->m_DynamicWingEffectInfo[n].Effect2, this->m_DynamicWingEffectInfo[n].Effect3);
			((void(*)(DWORD, DWORD, DWORD, float*, DWORD, float, DWORD))0x0078D867)(this->m_DynamicWingEffectInfo[n].EffectIndex, b, c, ItemColor, this->m_DynamicWingEffectInfo[n].Effect1, this->m_DynamicWingEffectInfo[n].Effect2, this->m_DynamicWingEffectInfo[n].Effect3);
		}
	}
	return 0;
}
