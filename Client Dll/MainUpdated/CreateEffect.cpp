cCreateEffect gCreateEffect;
/*
void CreateItemEffect(int lpModel, int ItemID, vec3_t Light, float Alpha, int ItemLevel, int NewOption, int SetOption, int a8, int RenderType, int a10, int a11, int a12)
{
	pSetItemEffect(lpModel, ItemID, Light, Alpha, ItemLevel, NewOption, SetOption, a8, RenderType, a10, a11, a12);

	LPVOID Model = pGetModel(pModelThis(), ItemID);
	vec3_t p;
	vec3_t Bone;
	vec3_t Color;
	vec3_t WorldPos;

	Vector(0.0f, 0.0f, 0.0f, p);
	Vector(*(float*)(lpModel + 276), *(float*)(lpModel + 280), *(float*)(lpModel + 284), WorldPos);

	switch (ItemID)
	{
	case ITEM2(0, 60):
	{

	}
	break;
	case ITEM2(12, 300): //wing of Conqueror
	{
		int BoneID1[4] = { 14, 19, 37 ,42 };

		if (*(BYTE*)(oUserPreviewstruct + 120)) //Is character moving
		{
			Vector(1.0f, 0.55f, 0.05f, Color);
			for (int i = 0; i < 4; i++)
			{
				pAllowPlayEffect(Model, Bone, lpModel, BoneID1[i], 0);
				WorldPos[0] = Bone[0] - *(float*)(lpModel + 276);
				WorldPos[1] = Bone[1] - *(float*)(lpModel + 280);
				WorldPos[2] = Bone[2] - *(float*)(lpModel + 284);
				//sub_92A1E9(WorldPos);
				WorldPos[0] = WorldPos[0] - (0.25f - (float)(rand() % 50) / 100.0f);
				WorldPos[2] = (float)0.0 - (0.25f - (float)(rand() % 50) / 100.0f);
				pPlayDynamicEffect(32553, Bone, WorldPos, Color, 17, 1.5f, lpModel);
			}
		}
		Vector(1.0f, 0.6f, 0.0f, Color);
		pQuickPlayStaticEffect(Model, 32842, 47, 0.6f, Color, lpModel, 0.0, 0);
		pQuickPlayStaticEffect(Model, 32842, 24, 0.6f, Color, lpModel, 0.0, 0);
		pQuickPlayStaticEffect(Model, 32842, 31, 0.6f, Color, lpModel, 0.0, 0);
		pQuickPlayStaticEffect(Model, 32842, 40, 0.6f, Color, lpModel, 0.0, 0);
		pQuickPlayStaticEffect(Model, 32842, 8, 0.6f, Color, lpModel, 0.0, 0);
		pQuickPlayStaticEffect(Model, 32842, 17, 0.6f, Color, lpModel, 0.0, 0);
		pQuickPlayStaticEffect(Model, 32842, 46, 1.2f, Color, lpModel, 0.0, 0);
		pQuickPlayStaticEffect(Model, 32842, 23, 1.2f, Color, lpModel, 0.0, 0);

		int BoneID2[25] = { 35,39,44,45,12,16,21,22,61,59,62,55,52,53,54,4,42,27,21,53,59,5,28,10,33 };
		Vector(1.0f, 0.15f, 0.5f, Color);
		for (int i = 0; i < 25; i++)
		{
			pQuickPlayStaticEffect(Model, 32667, BoneID2[i], 0.4f + (((float)(rand() % 10) / 50.0) + 0.2f), Color, lpModel, 0.0, 0);
		}
	}
	break;

	}

}

void cCreateEffect::Load()
{
	SetCompleteHook(0xE8, 0x00573F21, &CreateItemEffect);
	SetCompleteHook(0xE8, 0x00612D40, &CreateItemEffect);
}*/