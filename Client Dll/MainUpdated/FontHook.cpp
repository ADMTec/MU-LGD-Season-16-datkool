FontHook gFontHook;

void FontHook::Load()
{
	
	/*SetByte(FontAOffset1 + 5, 0x90);
	SetByte(FontAOffset2 + 5, 0x90);
	SetByte(FontAOffset3 + 5, 0x90);
	SetByte(FontAOffset4 + 5, 0x90);
	SetByte(FontAOffset5 + 5, 0x90);
	
	SetByte(FontWOffset1 + 5, 0x90);
	SetByte(FontWOffset2 + 5, 0x90);
	SetByte(FontWOffset3 + 5, 0x90);*/

	SetCompleteHook(0xE8, FontWOffset1, &FontHook::FontRegularW);
	SetCompleteHook(0xE8, FontWOffset2, &FontHook::FontRegularW);
	SetCompleteHook(0xE8, FontWOffset3, &FontHook::FontRegularW);
	SetCompleteHook(0xE8, FontAOffset1, &FontHook::FontBold);
	SetCompleteHook(0xE8, FontAOffset2, &FontHook::FontRegular);
	SetCompleteHook(0xE8, FontAOffset3, &FontHook::FontBold);
	SetCompleteHook(0xE8, FontAOffset4, &FontHook::FontBold);
	SetCompleteHook(0xE8, FontAOffset5, &FontHook::FontRegular);

}

void FontHook::SetCharSet(WORD charset) {
	DWORD OldProtect;

	VirtualProtect((LPVOID)0x00A18E07, 10, PAGE_EXECUTE_READWRITE, &OldProtect);

	BYTE CHAT_FIX[] = { 0xB8, LOBYTE(charset), HIBYTE(charset), 0x00, 0x00, 0x90 };
	memcpy((LPVOID)0x00A18E07, CHAT_FIX, sizeof(CHAT_FIX));

	MemSet(CHARSET_ADDRESS, charset, 1);
}

//HFONT FontHook::FontRegular(int a1, int a2, int a3, int a4, int a5, DWORD a6, DWORD a7, DWORD a8, DWORD a9, DWORD a10, DWORD a11, DWORD a12, DWORD a13, LPCSTR a14)
HFONT FontHook::FontRegular()
{
	HFONT FontA = CreateFontA(14, 0, 0, 0, 400, 0, 0, 0, 1258, 0, 0, 3, 0, "Tahoma");
	return FontA;
}

//HFONT FontHook::FontBold(int a1, int a2, int a3, int a4, int a5, DWORD a6, DWORD a7, DWORD a8, DWORD a9, DWORD a10, DWORD a11, DWORD a12, DWORD a13, LPCSTR a14)
HFONT FontHook::FontBold()
{
	HFONT FontA = CreateFontA(14, 0, 0, 0, 700, 0, 0, 0, 1258, 0, 0, 3, 0, "Tahoma");
	return FontA;
}

HFONT FontHook::FontRegularW(int a1, int a2, int a3, int a4, int a5, DWORD a6, DWORD a7, DWORD a8, DWORD a9, DWORD a10, DWORD a11, DWORD a12, DWORD a13, LPCWSTR a14)
{
	HFONT FontW = CreateFontW(14, a2, a3, a4, a5, a6, a7, a8, 1258, a10, a11, a12, a13, a14);
	return FontW;
}