#include "Main.h"

#if _MSC_VER >= 1914
	#include <filesystem>
#else
	#include <istream>
#endif

bool checkdebug = false;

void InitEntryProc()
{
	//gMainServerInfo.CheckLauncher();

	CreateDirectory("Logs", NULL);
	CreateDirectory("ScreenShots", NULL);

	gMainServerInfo.ReadConfig();
	DWORD OldProtect;
	//ReadConfig();
	
	for(int i = 0; i < MAIN_OFFSET_EP_SIZE; ++i)
	{
		SetByte(MAIN_OFFSET_EP + i, MainOffsetEP[i]);
	}

	for ( size_t i = 0; g_MainOffsetByteFix[i].offset != 0; ++i )
	{
		SetByte(g_MainOffsetByteFix[i].offset, g_MainOffsetByteFix[i].value);
	}

	// Note: Previously used to set the Screenshot path
	for ( size_t i = 0; g_MainOffsetDwordFix[i].offset != 0; ++i )
	{
		SetDword(g_MainOffsetDwordFix[i].offset, g_MainOffsetDwordFix[i].value);
	}

	for ( size_t i = 0; g_MainOffsetMemorySet[i].offset != 0; ++i )
	{
		MemorySet(g_MainOffsetMemorySet[i].offset, g_MainOffsetMemorySet[i].value, g_MainOffsetMemorySet[i].count);
	}

	// Note: Previously used to set the IP
	for ( size_t i = 0; g_MainOffsetMemoryCpy[i].offset != 0; ++i )
	{
		MemoryCpy(g_MainOffsetMemoryCpy[i].offset, g_MainOffsetMemoryCpy[i].value, g_MainOffsetMemoryCpy[i].size);
	}

	//SetDword(0x00500B3F + 3, (DWORD)WindowName);

	/*char testname[28] = "testabc";

	((void(__thiscall*)(void*, WORD))0x0050442)((void*)testname, 0x15F0814);*/

	VirtualProtect((LPVOID)CHARSET_ADDRESS, 4, PAGE_EXECUTE_READWRITE, &OldProtect);
	*(DWORD*)CHARSET_ADDRESS = 1258;

	//fColor->LoadResource();
	//gFontHook.Load();
	//gInterface.LoadFont();

	// Note: Set the Screenshot path here instead of g_MainOffsetDwordFix
	SetDword(0x0050EA4E, (DWORD)ScreenShotPath);

	// Note: Set the IP here instead of g_MainOffsetMemoryCpy
	MemoryCpy(IP_ADDRESS_OFFSET, (void*)IpAddress, sizeof(IpAddress));

	SetByte(JEWEL_OF_LIFE, 0x07);
	SetByte(0x005F2B1F, 0x0C); //box of kundun not ok
	SetByte(0x005F2B21, 0x8E); //box of heaven not ok

	gInterface.Load();

	// Note: Moved the ClientVersion from g_MainOffsetByteFix
	SetByte(MAIN_OFFSET_CLIENT_VERSION, (ClientVersion[0] + 1));
	SetByte(MAIN_OFFSET_CLIENT_VERSION + 1, (ClientVersion[2] + 2));
	SetByte(MAIN_OFFSET_CLIENT_VERSION + 2, (ClientVersion[3] + 3));
	SetByte(MAIN_OFFSET_CLIENT_VERSION + 3, (ClientVersion[5] + 4));
	SetByte(MAIN_OFFSET_CLIENT_VERSION + 4, (ClientVersion[6] + 5));

	SetCompleteHook(0xFF, MAIN_OFFSET_DATASEND_HOOK_1, &DataSendHOOK);
	SetCompleteHook(0xFF, MAIN_OFFSET_DATASEND_HOOK_2, &DataSendHOOK);
	SetCompleteHook(0xFF, MAIN_OFFSET_DATASEND_HOOK_3, &DataSendHOOK);
	SetCompleteHook(0xFF, MAIN_OFFSET_PROTOCOL_CORE_HOOK, &ProtocolCoreEx);

	gMainServerInfo.ServerNameCustomSetHook();

	InitCommon();

	//gCustomMap.Load(); //not ok

	gCustomItem.Run();
	gCustomWing.Run();
	gCustomWingEffect.Run();
	gDynamicWingEffect.Run();
	InitItem();
	InitWing();

	//gOther.Load();

	InitPrintPlayer();
#if RECONNECT_ENABLED == 1
	InitReconnect();
#endif

	ApplyAntiCheat();

	ApplyNewEncodeFix();

	g_AntiCheat.InitKey();

	ApplyNewEncodeFix();

	//AllocConsole();
	//freopen("CONOUT$", "w", stdout);
}


BOOL APIENTRY DllMain(HANDLE hModule,DWORD ul_reason_for_call,LPVOID lpReserved)
{
	switch(ul_reason_for_call)
	{
		case DLL_PROCESS_ATTACH:
			InitEntryProc();
			break;
		case DLL_PROCESS_DETACH:
			CloseSocket();
			sInputOutput.FreeMemory();
			break;
		case DLL_THREAD_ATTACH:
			break;
		case DLL_THREAD_DETACH:
			break;
	}

	return 1;
}
