// CustomWingEffect.h: interface for the CCustomWingEffect class.
//


#pragma once

#define MAX_DYNAMIC_WING_EFFECT 300

struct DYNAMIC_WING_EFFECT_INFO
{
	int Index;
	int ItemIndex;
	int EffectIndex;
	int EffectValue;
	int EffectLevel;
	float ColorR;
	float ColorG;
	float ColorB;
	int Effect1;
	float Effect2;
	float Effect3;
};

class CDynamicWingEffect
{
public:
	CDynamicWingEffect();
	virtual ~CDynamicWingEffect();
	void ImportCustomWingDynamicEffect(int Index, int ItemIndex, int EffectIndex, int EffectValue, int EffectLevel, float ColorR, float ColorG, float ColorB, int Effect1, float Effect2, float Effect3);
	void AddCustomWingDynamicEffect();
	void Run();
	void Init();
	void Load();
	void SetInfo(DYNAMIC_WING_EFFECT_INFO info);
	BOOL DynamicWingEffect(int ItemIndex, DWORD a, DWORD b, DWORD c);
public:
	DYNAMIC_WING_EFFECT_INFO m_DynamicWingEffectInfo[MAX_DYNAMIC_WING_EFFECT];
};

extern CDynamicWingEffect gDynamicWingEffect;
