Other gOther;

void MakePreviewCharSet(int ObjectIndex, BYTE* CharSet, lpViewObj Object, int Mode)
{
	pPreviewCharSet(ObjectIndex, CharSet, Object, Mode);

	lpViewObj lpObj;

	if (Object == 0)
	{
		//printf("\nOK1");
		lpObj = &*(lpViewObj)pGetPreviewStruct(pPreviewThis(), ObjectIndex);
	}
	else
	{
		lpObj = Object;
	}

	//BYTE WingCharSet = (CharSet[16] - 32) << 1;
	BYTE WingCharSet = CharSet[16] - 32;

	//printf("\ncharset: %d", WingCharSet);

	if (gCustomWing.CheckCustomWing(WingCharSet) != 0)
	{
		//printf("\nOK2");
		lpObj->WingsSlot = gCustomWing.GetCustomWingItem(WingCharSet) + ITEM_BASE_MODEL;
	}
}

void Other::Load()
{
	SetCompleteHook(0xE8, 0x004CBEE2, &MakePreviewCharSet);
	SetCompleteHook(0xE8, 0x00CEE13C, &MakePreviewCharSet);
	SetCompleteHook(0xE8, 0x00D14376, &MakePreviewCharSet);
	SetCompleteHook(0xE8, 0x00D3AD1C, &MakePreviewCharSet);
	SetCompleteHook(0xE8, 0x00D3B7F5, &MakePreviewCharSet);
	SetCompleteHook(0xE8, 0x00D3C7BB, &MakePreviewCharSet);
	SetCompleteHook(0xE8, 0x00D45386, &MakePreviewCharSet);
}