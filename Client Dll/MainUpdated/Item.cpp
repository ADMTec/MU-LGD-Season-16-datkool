DWORD ShopPrice[120];
BYTE ShopType = 0;

void SetShopPrice(BYTE * Packet)
{
	for ( int i = 0; i < 120; ++i )
	{
		ShopPrice[i] = 0;
	}

	SHOP_MISC_HEAD * head = (SHOP_MISC_HEAD*)Packet;
	SHOP_MISC_BODY * body = (SHOP_MISC_BODY*)&Packet[sizeof(SHOP_MISC_HEAD)];
	ShopType = head->type;

	for ( int i = 0; i < head->count; ++i )
	{
		ShopPrice[body[i].slot] = body[i].price;
	}
}

__declspec(naked) void ItemUseHook()
{
	static DWORD ItemUseHookAddressOK = MAIN_OFFSET_ITEM_USE_OK;
	static DWORD ItemUseHookAddressNEXT = MAIN_OFFSET_ITEM_USE_NEXT;
	static DWORD ItemID = 0;
	static DWORD ItemLevel = 0;

	_asm
	{
		Mov Eax, Dword Ptr Ss:[Ebp - 0x04]
		Mov Edx, Dword Ptr Ds:[Eax + 0x10]
		Mov ItemID, Edx

		Mov Eax, Dword Ptr Ss:[Ebp - 0x10]
		Mov Edx, Dword Ptr Ds:[Eax + 0x14]
		Mov ItemLevel, Edx
	}

	ItemLevel = (ItemLevel >> 3) & 0xF;

	if ( ItemID == GET_ITEM(13, 54) ||
		 ItemID == GET_ITEM(13, 55) ||
		 ItemID == GET_ITEM(13, 56) ||
		 ItemID == GET_ITEM(13, 57) ||
		 ItemID == GET_ITEM(13, 58) ||
		 ItemID == GET_ITEM(13, 60) ||
		 ItemID == GET_ITEM(14, 120) ||
		 ItemID == GET_ITEM(14, 133) )
	{
		_asm
		{
			Mov Al, 1
			Jmp [ItemUseHookAddressOK]
		}
	}
	else
	{
		_asm
		{
			Jmp [ItemUseHookAddressNEXT]
		}
	}
	
}

__declspec(naked) void FixLethalWizardRingAttributes()
{
	static DWORD JMP_SKIP = MAIN_OFFSET_LETHAL_WIZARD_RING_SKIP;
	static DWORD JMP_CONTINUE = MAIN_OFFSET_LETHAL_WIZARD_RING_CONTINUE;
	static DWORD ItemPtr = 0;
	static DWORD ItemID = 0;

	_asm
	{
		Mov Eax, Dword Ptr Ss:[Ebp - 0x28]
		Mov Edx, Dword Ptr Ds:[Eax + 0x10]
		Mov ItemID, Edx

		Mov Eax, Dword Ptr Ss:[Ebp - 0x28]
		Mov ItemPtr, Eax
	}

	if (ItemID == GET_ITEM(13, 107))
	{
		WzAddItemOption(ItemPtr, 7, 15);
		WzAddItemOption(ItemPtr, 8, 15);
		WzAddItemOption(ItemPtr, 9, 10);

		_asm
		{
			Jmp [JMP_SKIP]
		}
	}
	else if (ItemID == GET_ITEM(13, 20))
	{
		_asm
		{
			Jmp [JMP_CONTINUE]
		}
	}
	else
	{
		_asm
		{
			Jmp [JMP_SKIP]
		}
	}
}

__declspec(naked) void FixLethalWizardRingApplyAttributes1()
{
	static const DWORD JMP_OFFSET = MAIN_OFFSET_LWR_APPLY_JMP_1;
	static const DWORD ItemID = 0;
	static const DWORD CharStruct = 0;

	_asm
	{
		Mov Edx, Dword Ptr Ds:[Eax + 0x10]
		Mov ItemID, Edx
	}

	if(ItemID == GET_ITEM(13, 107))
	{

	}

	_asm
	{
		Jmp [JMP_OFFSET]
	}
}

__declspec(naked) void FixLethalWizardRingApplyAttributes2()
{
	static const DWORD JMP_OFFSET = MAIN_OFFSET_LWR_APPLY_JMP_2;
	static const DWORD Item = 0;
	static const DWORD Struct = 0;

	_asm
	{
		Jmp [JMP_OFFSET]
	}
}

DWORD * WzItemTextColorArray = (DWORD*)MAIN_OFFSET_ITEM_TEXT_COLOR;
DWORD * WzItemTextUnkArray = (DWORD*)MAIN_OFFSET_ITEM_TEXT_UNK;
DWORD WzItemTextArray = MAIN_OFFSET_ITEM_TEXT;

void CopyItemText(DWORD & current_line, DWORD color, const char * text, ...)
{
	ARG(buffer, text);
	sprintf((char*)(WzItemTextArray + 100 * current_line), "%s", buffer);
	WzItemTextColorArray[current_line] = color;

	++current_line;
}

__declspec(naked) void ItemShopTextHook()
{
	static DWORD ItemShopTextJMP = MAIN_OFFSET_SHOP_ITEM_TEXT_JMP;

	static DWORD ItemData = 0;
	static DWORD ItemPrice = 0;
	static DWORD CurrentLine = 0;
	static DWORD CurrentEmptyLine = 0;
	static BYTE ItemSlot = 0;
	static char ItemPriceTextTax[100];
	static char ItemPriceText[100];
	
	memset(ItemPriceTextTax, 0, 100);
	memset(ItemPriceText, 0, 100);

	_asm
	{
		Mov Edx, Dword Ptr Ss:[Ebp + 0x10]
		Mov ItemData, Edx

		Mov Eax, Dword Ptr Ss:[Ebp - MAIN_OFFSET_ITEM_TEXT_VAR_2]
		Mov CurrentLine, Eax

		Mov Eax, Dword Ptr Ss:[Ebp - MAIN_OFFSET_ITEM_TEXT_VAR_3]
		Mov CurrentEmptyLine, Eax
	}

	if ( ItemData )
	{
		ItemPrice = WzGetItemPrice(ItemData, 0);
		ItemSlot = *(BYTE*)(ItemData + ITEM_Y) * 8 + *(BYTE*)(ItemData + ITEM_X);

		if ( ItemSlot < 120 )
		{
			if ( ShopPrice[ItemSlot] > 0 )
			{
				ItemPrice = ShopPrice[ItemSlot];
			}
		}

		_asm
		{
			Mov Eax, ItemPrice
			Mov Dword Ptr Ss:[Ebp - MAIN_OFFSET_ITEM_TEXT_VAR_4], Eax
		}

		WzConvertItemPriceTax(ItemPrice, ItemPriceTextTax, 0);
		WzConvertItemPrice(ItemPrice, ItemPriceText);

		switch ( ShopType )
		{
		case 0:
			{
				CopyItemText(CurrentLine, 0, GetTextBMD(1620), ItemPriceText, ItemPriceTextTax);
			} break;

		case 1:
		case 4:
			{
				CopyItemText(CurrentLine, 0, "Purchasing Ruud price: %s(%s)", ItemPriceText, ItemPriceTextTax);
			} break;

		case 2:
			{
				CopyItemText(CurrentLine, 0, "Purchasing WCoin price: %s(%s)", ItemPriceText, ItemPriceTextTax);
			} break;

		case 3:
			{
				CopyItemText(CurrentLine, 0, "Purchasing GP price: %s(%s)", ItemPriceText, ItemPriceTextTax);
			} break;

		case 5:
			{
				CopyItemText(CurrentLine, 0, "Purchasing Rare Ticket price: %s(%s)", ItemPriceText, ItemPriceTextTax);
			} break;

		case 6:
			{
				CopyItemText(CurrentLine, 0, "Purchasing Jewel of Bless price: %s(%s)", ItemPriceText, ItemPriceTextTax);
			} break;

		case 7:
			{
				CopyItemText(CurrentLine, 0, "Purchasing Jewel of Soul price: %s(%s)", ItemPriceText, ItemPriceTextTax);
			} break;

		case 8:
			{
				CopyItemText(CurrentLine, 0, "Purchasing Jewel of Chaos price: %s(%s)", ItemPriceText, ItemPriceTextTax);
			} break;
		}
	}

	_asm
	{
		Jmp [ItemShopTextJMP]
	}
}

__declspec(naked) void WingDisableLevelGlow() // OK
{
	static DWORD WingDisableLevelGlowAddress1 = 0x00647CE9;
	static DWORD WingDisableLevelGlowAddress2 = 0x00647686;

	_asm
	{
		Mov Eax, Dword Ptr Ss : [Ebp + 0x0C]
		Sub Eax, ITEM_BASE_MODEL
		Push Eax
		Lea Ecx, gCustomWing
		Call[CCustomWing::CheckCustomWingByItem]
		Test Eax, Eax
		Je EXIT
		Mov Dword Ptr Ss : [Ebp - 0x10] , 0x00
		Jmp[WingDisableLevelGlowAddress1]
		EXIT :
		Mov Eax, Dword Ptr Ss : [Ebp + 0x0C]
		Mov Dword Ptr Ss : [Ebp - 0x2A78] , Eax
		Jmp[WingDisableLevelGlowAddress2]
	}
}

__declspec(naked) void WingSetModelType() // OK
{
	static DWORD WingSetModelTypeAddress1 = 0x00A7BE84;
	static DWORD WingSetModelTypeAddress2 = 0x00A7BDC4;

	_asm
	{
		Mov Eax, Dword Ptr Ss : [Ebp - 0x74]
		Movsx Eax, Word Ptr Ds : [Eax]
		Mov Dword Ptr Ss : [Ebp - 0xB8] , Eax
		Mov Ecx, Dword Ptr Ss : [Ebp - 0xB8]
		Sub Ecx, ITEM_BASE_MODEL
		Push 1
		Push Ecx
		Lea Ecx, gCustomWing
		Call[CCustomWing::CheckCustomWingByModelType]
		Test Eax, Eax
		Je EXIT
		Jmp[WingSetModelTypeAddress1]
		EXIT:
		Jmp[WingSetModelTypeAddress2]
	}
}

__declspec(naked) void WingCheckModelIndex1() // OK
{
	static DWORD WingCheckModelIndexAddress1 = 0x00647B3E;
	static DWORD WingCheckModelIndexAddress2 = 0x00647802;

	_asm
	{
		Mov Eax, Dword Ptr Ss : [Ebp - 0x2A78]
		Sub Eax, ITEM_BASE_MODEL
		Push Eax
		Lea Ecx, gCustomWing
		Call[CCustomWing::CheckCustomWingByItem]
		Test Eax, Eax
		Je EXIT
		Jmp[WingCheckModelIndexAddress1]
		EXIT:
		Cmp Dword Ptr Ss : [Ebp - 0x2A78] , 0x1E5E
		Jmp[WingCheckModelIndexAddress2]
	}
}

__declspec(naked) void WingCheckIndex1() // OK
{
	static DWORD WingCheckIndexAddress1 = 0x005EC945;
	static DWORD WingCheckIndexAddress2 = 0x005EC908;

	_asm
	{
		Mov Eax, Dword Ptr Ss : [Ebp + 0x0C]
		Mov Ecx, Dword Ptr Ds : [Eax + 0x04]
		Push Ecx
		Lea Ecx, gCustomWing
		Call[CCustomWing::CheckCustomWingByItem]
		Test Eax, Eax
		Je EXIT
		Jmp[WingCheckIndexAddress1]
		EXIT:
		Mov Eax, Dword Ptr Ss : [Ebp + 0x10]
		Cmp Dword Ptr Ds : [Eax + 0x10] , 0x182B
		Jmp[WingCheckIndexAddress2]
	}
}

__declspec(naked) void WingSetEffect() // OK
{
	static DWORD WingSetColorAddress1 = 0x00A52633;
	static DWORD WingSetColorAddress2 = 0x00A2E955;

	_asm
	{
		Mov Eax, Dword Ptr Ss : [Ebp - 0x84]
		Push Eax
		Mov Ecx, Dword Ptr Ss : [Ebp - 0x80]
		Push Ecx
		Lea Edx, Dword Ptr Ss : [Ebp - 0x18]
		Push Edx
		Mov Eax, Dword Ptr Ss : [Ebp - 0x78]
		Push Eax
		Mov Ecx, Dword Ptr Ss : [Ebp - 0x2C2C]
		Sub Ecx, ITEM_BASE_MODEL
		Push Ecx
		Lea Ecx, gCustomWingEffect
		Call[CCustomWingEffect::SetWingEffect]
		Test Eax, Eax
		Je EXIT
		Mov Eax, Dword Ptr Ss : [Ebp - 0x84]
		Push Eax
		Mov Ecx, Dword Ptr Ss : [Ebp - 0x80]
		Push Ecx
		Lea Edx, Dword Ptr Ss : [Ebp - 0x18]
		Push Edx
		Mov Eax, Dword Ptr Ss : [Ebp - 0x78]
		Push Eax
		Mov Ecx, Dword Ptr Ss : [Ebp - 0x2C2C]
		Sub Ecx, ITEM_BASE_MODEL
		Push Ecx
		Lea Ecx, gDynamicWingEffect
		Call[CDynamicWingEffect::DynamicWingEffect]
		Test Eax, Eax
		Je EXIT
		Jmp[WingSetColorAddress1]
		EXIT:
		Cmp Dword Ptr Ss : [Ebp - 0x2C2C] , 0xC4A
		Jmp[WingSetColorAddress2]
	}
}

__declspec(naked) void WingSetOption() // OK
{
	static DWORD WingOptionIndex, WingOptionValue;
	static DWORD WingSetOptionAddress1 = 0x00AA5611;
	static DWORD WingSetOptionAddress2 = 0x00AA50B3;
	static DWORD WingSetOptionAddress3 = 0x00AA505C;

	_asm
	{
		Mov Eax, Dword Ptr Ss : [Ebp - 0x28]
		Mov Ecx, Dword Ptr Ds : [Eax + 0x10]
		Push Ecx
		Lea Ecx, gCustomWing
		Call[CCustomWing::CheckCustomWingByItem]
		Test Eax, Eax
		Je EXIT
		Mov Eax, Dword Ptr Ss : [Ebp - 0x0C]
		Sar Eax, 0x04
		And Eax, 0x01
		Je NEXT1
		Mov Eax, Dword Ptr Ss : [Ebp - 0x0C]
		And Eax, 0xFFFFFFEF
		Mov Dword Ptr Ss : [Ebp - 0x0C] , Eax
		Mov Eax, Dword Ptr Ss : [Ebp - 0x28]
		Mov Ecx, Dword Ptr Ds : [Eax + 0x10]
		Push 1
		Push Ecx
		Lea Ecx, gCustomWing
		Call[CCustomWing::GetCustomWingOptionIndex]
		Mov WingOptionIndex, Eax
		Mov Eax, Dword Ptr Ss : [Ebp - 0x28]
		Mov Ecx, Dword Ptr Ds : [Eax + 0x10]
		Push 1
		Push Ecx
		Lea Ecx, gCustomWing
		Call[CCustomWing::GetCustomWingOptionValue]
		Mov Edx, Dword Ptr Ss : [Ebp - 0x08]
		Imul Eax, Edx
		Mov WingOptionValue, Eax
		Push WingOptionValue
		Push WingOptionIndex
		Mov Ecx, Dword Ptr Ss : [Ebp - 0x28]
		Call[WingSetOptionAddress1]
		Jmp[WingSetOptionAddress2]
		NEXT1 :
		Mov Eax, Dword Ptr Ss : [Ebp - 0x0C]
		Sar Eax, 0x05
		And Eax, 0x01
		Je NEXT2
		Mov Eax, Dword Ptr Ss : [Ebp - 0x0C]
		And Eax, 0xFFFFFFDF
		Mov Dword Ptr Ss : [Ebp - 0x0C] , Eax
		Mov Eax, Dword Ptr Ss : [Ebp - 0x28]
		Mov Ecx, Dword Ptr Ds : [Eax + 0x10]
		Push 2
		Push Ecx
		Lea Ecx, gCustomWing
		Call[CCustomWing::GetCustomWingOptionIndex]
		Mov WingOptionIndex, Eax
		Mov Eax, Dword Ptr Ss : [Ebp - 0x28]
		Mov Ecx, Dword Ptr Ds : [Eax + 0x10]
		Push 2
		Push Ecx
		Lea Ecx, gCustomWing
		Call[CCustomWing::GetCustomWingOptionValue]
		Mov Edx, Dword Ptr Ss : [Ebp - 0x08]
		Imul Eax, Edx
		Mov WingOptionValue, Eax
		Push WingOptionValue
		Push WingOptionIndex
		Mov Ecx, Dword Ptr Ss : [Ebp - 0x28]
		Call[WingSetOptionAddress1]
		Jmp[WingSetOptionAddress2]
		NEXT2 :
		Mov Eax, Dword Ptr Ss : [Ebp - 0x28]
		Mov Ecx, Dword Ptr Ds : [Eax + 0x10]
		Push 0
		Push Ecx
		Lea Ecx, gCustomWing
		Call[CCustomWing::GetCustomWingOptionIndex]
		Mov WingOptionIndex, Eax
		Mov Eax, Dword Ptr Ss : [Ebp - 0x28]
		Mov Ecx, Dword Ptr Ds : [Eax + 0x10]
		Push 0
		Push Ecx
		Lea Ecx, gCustomWing
		Call[CCustomWing::GetCustomWingOptionValue]
		Mov Edx, Dword Ptr Ss : [Ebp - 0x08]
		Imul Eax, Edx
		Mov WingOptionValue, Eax
		Push WingOptionValue
		Push WingOptionIndex
		Mov Ecx, Dword Ptr Ss : [Ebp - 0x28]
		Call[WingSetOptionAddress1]
		Jmp[WingSetOptionAddress2]
		EXIT :
		Mov Eax, Dword Ptr Ss : [Ebp - 0x28]
		Cmp Dword Ptr Ds : [Eax + 0x10] , 0x19B8
		Jmp[WingSetOptionAddress3]
	}
}

__declspec(naked) void ItemSocketName1() // OK
{
	static DWORD ItemSocketNameAddress1 = 0x00614DB5;

	_asm
	{
		Mov Ecx, Dword Ptr Ss : [Ebp - 0x10]
		Mov Byte Ptr Ds : [Ecx + 0x64] , Al
		Push 0x11
		Mov Edx, Dword Ptr Ss : [Ebp + 0x0C]
		Add Edx, 0x07
		Push Edx
		Mov Eax, Dword Ptr Ss : [Ebp - 0x10]
		Add Eax, 0x65
		Push Eax
		Call[MemoryCpy]
		Add Esp, 0x0C
		Jmp[ItemSocketNameAddress1]
	}
}

__declspec(naked) void ItemSocketName2() // OK
{
	static DWORD ItemSocketNameAddress1 = 0x0058C452;
	static DWORD ItemSocketNameAddress2 = 0x0058C458;

	_asm
	{
		Cmp Eax, Dword Ptr Ss : [Ebp + 0x08]
		Je NEXT
		Cmp Dword Ptr Ss : [Ebp + 0x08] , 0x02
		Jnz EXIT
		Mov Eax, Dword Ptr Ss : [Ebp - 0x04]
		Push Eax
		Call[CheckSocketItem]
		Add Esp, 0x04
		Test Eax, Eax
		Je EXIT
		NEXT :
		Jmp[ItemSocketNameAddress1]
		EXIT :
		Jmp[ItemSocketNameAddress2]
	}
}

/*
__declspec(naked) void WingMakePreviewCharSet() // OK
{
	static DWORD WingMakePreviewCharSetAddress1 = 0x00A7C8B6; 
	static DWORD WingMakePreviewCharSetAddress2 = 0x00590A67;

	_asm
	{
		Mov Eax, Dword Ptr Ss : [Ebp + 0x0C]
		Movzx Ecx, Byte Ptr Ds : [Eax + 0x10]
		Sar Ecx, 0x01
		And Ecx, 0x0F
		Test Ecx, Ecx
		Je EXIT
		Mov Eax, Dword Ptr Ss : [Ebp + 0x0C]
		Movzx Ecx, Byte Ptr Ds : [Eax + 0x10]
		Sar Ecx, 0x01
		And Ecx, 0x0F
		Sub Ecx, 0x01
		Push Ecx
		Lea Ecx, gCustomWing
		Call[CCustomWing::CheckCustomWing]
		Test Eax, Eax
		Je EXIT
		Mov Eax, Dword Ptr Ss : [Ebp + 0x0C]
		Movzx Ecx, Byte Ptr Ds : [Eax + 0x10]
		Sar Ecx, 0x01
		And Ecx, 0x0F
		Sub Ecx, 0x01
		Push Ecx
		Lea Ecx, gCustomWing
		Call[CCustomWing::GetCustomWingItem]
		Add Eax, ITEM_BASE_MODEL
		Mov Ecx, Dword Ptr Ss : [Ebp - 0x10]
		Mov Word Ptr Ds : [Ecx + 0x218] , Ax
		Jmp[WingMakePreviewCharSetAddress1]
		EXIT :
		Mov Eax, Dword Ptr Ss : [Ebp + 0x0C]
		Movzx Eax, Byte Ptr Ds : [Eax + 0x10]
		Jmp[WingMakePreviewCharSetAddress2]
	}
}
*/
void InitItem()
{
	SetCompleteHook(0xE9, MAIN_OFFSET_ITEM_USE_HOOK, &ItemUseHook);
	SetCompleteHook(0xE9, MAIN_OFFSET_LETHAL_WIZARD_RING_HOOK, &FixLethalWizardRingAttributes);
	SetCompleteHook(0xE9, MAIN_OFFSET_SHOP_ITEM_TEXT_HOOK, &ItemShopTextHook);

	//SetCompleteHook(0xE9, 0x00614DAF, &ItemSocketName1);

	//SetCompleteHook(0xE9, 0x0058C44D, &ItemSocketName2);

	SetCompleteHook(0xE8, 0x00E0997E, &ItemModelLoad);
	SetCompleteHook(0xE8, 0x00E09983, &ItemTextureLoad);

	// not complete
	//SetCompleteHook(0xE9, 0x00A7B394, 0x00A7B3C1); //Fix gm wing on Blood castle
	//SetCompleteHook(0xE9, 0x00A7B39A, 0x00A7B3C1);
	//SetDword(0x00A7B59D + 3, 4095); //Fix gm wing on Blood castle
	// not complete
}

void InitWing() // OK
{
	SetCompleteHook(0xE9, 0x0064767D, &WingDisableLevelGlow); // test

	SetCompleteHook(0xE9, 0x00AA502E, &WingSetOption);

	//SetCompleteHook(0xE9, 0x00A7BDB5, &WingSetModelType);

	SetCompleteHook(0xE9, 0x00A2E94B, &WingSetEffect);

	//SetCompleteHook(0xE9, 0x005EC8FE, &WingCheckIndex1);

	//SetCompleteHook(0xE9, 0x006477F8, &WingCheckModelIndex1); //test
}

BOOL CheckSocketItem(DWORD address) // OK
{
	if (*(DWORD*)(address + 0x04) == GET_ITEM(12, 75) || *(DWORD*)(address + 0x04) <= GET_ITEM(12, 76)) // Pentagram Item
	{
		return 0;
	}

	for (int n = 0; n < 5; n++)
	{
		if (*(BYTE*)(address + (0x59 + n)) != 0xFF)
		{
			return 1;
		}
	}

	return 0;
}

void LoadItemTexture(int index, char* name)
{
	if (name[0] == 0)
	{
		return;
	}

	char* path = "Data\\Item\\texture\\";

	//wsprintf(path, "Data\\Item\\texture\\");

	((void(*)(int, char*, int, int, int))0x00DD7AF7)(index, path, 0x2901, 0x2600, 0x01);
	//pLoadTexture(index, path, 0x2901, 0x2600, 0x01);
}

void LoadItemModel(int index, char* folder, char* name, int value)
{
	if (name[0] == 0)
	{
		return;
	}

	char path[MAX_PATH] = { 0 };

	wsprintf(path, "Data\\%s", folder);

	((void(*)(int, char*, char*, int))0x00DD7FDD)(index, path, name, value);
	//pLoadModel(index, path, name, value);
}

void GetItemColor(DWORD a, DWORD b, DWORD c, DWORD d, DWORD e)
{
	if (gCustomItem.GetCustomItemColor((a - ITEM_BASE_MODEL), (float*)d) == 0)
	{
		((void(*)(DWORD, DWORD, DWORD, DWORD, DWORD))0x005F5016)(a, b, c, d, e); // no offset
	}
}

void ItemModelLoad() {
	((void(*)())0x00DDABB6)(); //OK
	//LoadItemModel(gCustomItem.m_CustomItemInfo ITEM_BASE_MODEL, 2095 ? "Player\\" : "Item\\", "Gun_man_sod_a01.jpg", -1);

	/*for (int n = 0; n < MAX_CUSTOM_WING; n++)
	{
		if (gCustomWing.m_CustomWingInfo[n].Index != -1)
		{
			LoadItemModel((gCustomWing.m_CustomWingInfo[n].ItemIndex + ITEM_BASE_MODEL), "Item\\", gCustomWing.m_CustomWingInfo[n].ModelName, -1);
		}
	}*/

	for (int n = 0; n < MAX_CUSTOM_ITEM; n++)
	{
		if (gCustomItem.m_CustomItemInfo[n].Index != -1)
		{
			LoadItemModel((gCustomItem.m_CustomItemInfo[n].ItemIndex + ITEM_BASE_MODEL), ((gCustomItem.m_CustomItemInfo[n].ItemIndex >= GET_ITEM(7, 0) && gCustomItem.m_CustomItemInfo[n].ItemIndex < GET_ITEM(12, 0)) ? "Player\\" : "Item\\"), gCustomItem.m_CustomItemInfo[n].ModelName, -1);
			//pLoadModel((gCustomItem.m_CustomItemInfo[n].ItemIndex + ITEM_BASE_MODEL), "Data\\Item\\", gCustomItem.m_CustomItemInfo[n].ModelName, -1);
		}
	}
}

void ItemTextureLoad()
{
	((void(*)())0x00DDB248)(); //OK

	/*for (int n = 0; n < MAX_CUSTOM_WING; n++)
	{
		if (gCustomWing.m_CustomWingInfo[n].Index != -1)
		{
			LoadItemTexture((gCustomWing.m_CustomWingInfo[n].ItemIndex + ITEM_BASE_MODEL), gCustomWing.m_CustomWingInfo[n].ModelName);
		}
	}*/

	for (int n = 0; n < MAX_CUSTOM_ITEM; n++)
	{
		if (gCustomItem.m_CustomItemInfo[n].Index != -1)
		{
			if (gCustomItem.m_CustomItemInfo[n].ItemIndex < GET_ITEM(7, 0)) {
				LoadItemTexture((gCustomItem.m_CustomItemInfo[n].ItemIndex + ITEM_BASE_MODEL), gCustomItem.m_CustomItemInfo[n].ModelName);
			}
		}
	}
}
