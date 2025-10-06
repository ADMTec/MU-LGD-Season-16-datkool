#pragma once
#include "CustomItem.h"

struct ServerNameInfo {
	char ServerName[30];
	uint8 subserver;
	char ServerText[30];
};

typedef std::list<ServerNameInfo*> ServerNameData;

class MainServerInfo {
public:
	void ServerNameCustomSetHook();
	void ImportServerName(char* servername, uint8 subserver, char* textconnect);
	static void DrawServerName(int a1, char* a2, char* ServerName, int SubServerNum, char* ServerText);
	void ReadConfig();
	void CheckLauncher();
	void GCCustomPost(const char* message);
private:
	ServerNameData m_server_name;
};

extern MainServerInfo gMainServerInfo;