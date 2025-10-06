#pragma once

constexpr char* CONFIG_FILEPATH = ".\\config-dev.ini";

constexpr char* CONFIG_SECTION_MAIN_INFO = "MainInfo";

constexpr char* TEST_FILEPATH = ".\\test_func.ini";

extern WORD LoginServerPORT;
extern char IpAddress[16];
extern char ClientVersion[8];
extern char ClientSerial[17];

extern char ScreenShotPath[100];
extern WORD Charset;
extern char ServerName[32];
extern char FontName[128];
extern char WindowName[28];

extern bool checkdebug;