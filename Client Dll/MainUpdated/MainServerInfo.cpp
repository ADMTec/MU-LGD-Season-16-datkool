#include <filesystem>

MainServerInfo gMainServerInfo;

static constexpr WORD default_LoginServerPORT = 44405;
static constexpr char default_IpAddress[] = "127.0.0.1";
static constexpr char default_ClientVersion[] = "1.07.17";
static constexpr char default_ClientSerial[] = "jw45af7xf4wxj198";
static constexpr char default_ScreenShotPath[] = "ScreenShots\\Screen(%02d_%02d-%02d-%02d)-%04d.jpg";
static constexpr WORD default_Charset = 1258;
static constexpr char default_FontName[] = "Arial";
//static constexpr char default_WindowName[] = "Test";

WORD LoginServerPORT = 0;
char IpAddress[16] = { 0 };
char ClientVersion[8] = { 0 };
char ClientSerial[17] = { 0 };
char ScreenShotPath[100] = { 0 };
char FontName[128] = { 0 };
WORD Charset = 0;
char WindowName[28] = { 0 };

char test[] = { 0 };

void MainServerInfo::ServerNameCustomSetHook() {
	this->ImportServerName("VoZ-SS16", 1, "Gerenal Sub");
	this->ImportServerName("VoZ-SS16", 2, "Gerenal Sub");
	this->ImportServerName("VoZ-SS16", 10, "Test Sub");

	SetOp((LPVOID)0x00C793C4, this->DrawServerName, ASM::CALL);
	SetOp((LPVOID)0x00C79403, this->DrawServerName, ASM::CALL);
	SetOp((LPVOID)0x00C7943F, this->DrawServerName, ASM::CALL);
	SetOp((LPVOID)0x00C7947B, this->DrawServerName, ASM::CALL);
}

void MainServerInfo::DrawServerName(int a1, char* a2, char* ServerName, int SubServerNum, char* TextConnect) {
	for (ServerNameData::const_iterator it = gMainServerInfo.m_server_name.begin(); it != gMainServerInfo.m_server_name.end(); it++) {
		if (!strcmp(ServerName, (*it)->ServerName)) {
			if (SubServerNum == (*it)->subserver) {
				//pSetItemTextLine(a1, a2, (*it)->ServerName, (*it)->subserver, (*it)->ServerConnect);
				pSetItemTextLine(a1, a2, (*it)->ServerText, SubServerNum, TextConnect);
				return;
			}
		}
	}

	pSetItemTextLine(a1, a2, ServerName, SubServerNum, TextConnect);
}

void MainServerInfo::ImportServerName(char* servername, uint8 subserver, char* servertext) {
	ServerNameInfo* data = new ServerNameInfo;
	sprintf(data->ServerName, servername);
	data->subserver = subserver;
	sprintf(data->ServerText, servertext);

	m_server_name.push_back(data);

}

void MainServerInfo::ReadConfig()
{
	/*
	bool configFileExists = false;

#if _MSC_VER >= 1914
	if (std::filesystem::exists(CONFIG_FILEPATH))
	{
		configFileExists = true;
	}
#else
	std::ifstream myReadFile;
	myReadFile.open(CONFIG_FILEPATH);
	if (myReadFile.is_open())
	{
		configFileExists = true;
	}
#endif

	if (!configFileExists)
	{
		char errorMessage[256] = { 0 };

		sprintf(errorMessage,
			"File '%s' not found.\n\n"
			"Create file with default values.",
			CONFIG_FILEPATH);

		MessageBox(NULL, errorMessage, "Client", ERROR);

		// Create a config file with some default values
		WritePrivateProfileString(CONFIG_SECTION_MAIN_INFO, "IpAddress", default_IpAddress, CONFIG_FILEPATH);
		WritePrivateProfileString(CONFIG_SECTION_MAIN_INFO, "IpAddressPort", std::to_string(default_LoginServerPORT).c_str(), CONFIG_FILEPATH);
		WritePrivateProfileString(CONFIG_SECTION_MAIN_INFO, "ClientVersion", default_ClientVersion, CONFIG_FILEPATH);
		WritePrivateProfileString(CONFIG_SECTION_MAIN_INFO, "ClientSerial", default_ClientSerial, CONFIG_FILEPATH);
		WritePrivateProfileString(CONFIG_SECTION_MAIN_INFO, "ScreenShotPath", default_ScreenShotPath, CONFIG_FILEPATH);
		WritePrivateProfileString(CONFIG_SECTION_MAIN_INFO, "FontName", default_FontName, CONFIG_FILEPATH);
		//WritePrivateProfileString(CONFIG_SECTION_MAIN_INFO, "WindowName", default_WindowName, CONFIG_FILEPATH);

		exit(-1);
	}

#if _MSC_VER < 1914
	myReadFile.close();
#endif

	// Read the values from the config file
	LoginServerPORT = GetPrivateProfileInt(CONFIG_SECTION_MAIN_INFO, "IpAddressPort", default_LoginServerPORT, CONFIG_FILEPATH);

	GetPrivateProfileString(CONFIG_SECTION_MAIN_INFO, "IpAddress", default_IpAddress, IpAddress, sizeof(IpAddress), CONFIG_FILEPATH);
	GetPrivateProfileString(CONFIG_SECTION_MAIN_INFO, "ClientVersion", default_ClientVersion, ClientVersion, sizeof(ClientVersion), CONFIG_FILEPATH);
	GetPrivateProfileString(CONFIG_SECTION_MAIN_INFO, "ClientSerial", default_ClientSerial, ClientSerial, sizeof(ClientSerial), CONFIG_FILEPATH);
	GetPrivateProfileString(CONFIG_SECTION_MAIN_INFO, "ScreenShotPath", default_ScreenShotPath, ScreenShotPath, sizeof(ScreenShotPath), CONFIG_FILEPATH);
	GetPrivateProfileString(CONFIG_SECTION_MAIN_INFO, "FontName", default_FontName, FontName, sizeof(FontName), CONFIG_FILEPATH);
	//GetPrivateProfileString(CONFIG_SECTION_MAIN_INFO, "WindowName", default_WindowName, WindowName, sizeof(WindowName), CONFIG_FILEPATH);
	//LoginServerPORT = GetPrivateProfileInt(CONFIG_SECTION_MAIN_INFO, "Charset", default_Charset, CONFIG_FILEPATH);
	*/

	LoginServerPORT = 44405;
	sprintf(IpAddress, "103.116.104.123");
	//sprintf(IpAddress, "192.168.1.128");
	sprintf(ClientVersion, "1.07.17");
	sprintf(ClientSerial, "qv1nyw5b1ef0m4ii");
	sprintf(ScreenShotPath, "ScreenShots\\Screen(% 02d_ % 02d - % 02d - % 02d) - % 04d.jpg");
	//sprintf(WindowName, "TeST");
	//sprintf(WindowName, "Bcdef");
	//sprintf(WindowName, "123");
	//SetDword(0x015F0814, (DWORD)WindowName);
	//SetDword(0x00500B3E, (DWORD)WindowName);

	//MemoryCpy(0x015F0814, "A", 1);
}

void MainServerInfo::CheckLauncher() {
	HWND launcher = FindWindow(NULL, "MU Launcher");
	if (!CheckProcessRunning("Launcher.exe")) {
		STARTUPINFOA si;
		PROCESS_INFORMATION pi;

		// set the size of the structures
		ZeroMemory(&si, sizeof(si));
		si.cb = sizeof(si);
		ZeroMemory(&pi, sizeof(pi));
		CreateProcessA(
			"Launcher.exe",
			NULL,                // Command line
			NULL,                   // Process handle not inheritable
			NULL,                   // Thread handle not inheritable
			FALSE,                  // Set handle inheritance to FALSE
			CREATE_NEW_CONSOLE,     // Opens file in a separate console
			NULL,           // Use parent's environment block
			NULL,           // Use parent's starting directory 
			&si,            // Pointer to STARTUPINFO structure
			&pi
		);
		CloseHandle(pi.hProcess);
		CloseHandle(pi.hThread);
		exit(0);
	}
}