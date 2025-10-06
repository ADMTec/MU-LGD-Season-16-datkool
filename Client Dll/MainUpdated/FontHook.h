#ifndef FONTHOOK_H
#define FONTHOOK_H
#pragma once

#define FontAOffset1	0x0045BF14
#define FontAOffset2	0x00E0459B
#define FontAOffset3	0x00E045F3
#define FontAOffset4	0x00E0464E
#define FontAOffset5	0x00E046A6

#define FontWOffset1	0x00FF81FC
#define FontWOffset2	0x00FF8435
#define FontWOffset3	0x00FF98CB

class FontHook
{
public:
	void Load();
	void SetCharSet(WORD charset);
	//HFONT FontRegular(int a1, int a2, int a3, int a4, int a5, DWORD a6, DWORD a7, DWORD a8, DWORD a9, DWORD a10, DWORD a11, DWORD a12, DWORD a13, LPCSTR a14);
	//HFONT FontBold(int a1, int a2, int a3, int a4, int a5, DWORD a6, DWORD a7, DWORD a8, DWORD a9, DWORD a10, DWORD a11, DWORD a12, DWORD a13, LPCSTR a14);
	HFONT FontRegular();
	HFONT FontBold();
	HFONT FontRegularW(int a1, int a2, int a3, int a4, int a5, DWORD a6, DWORD a7, DWORD a8, DWORD a9, DWORD a10, DWORD a11, DWORD a12, DWORD a13, LPCWSTR a14);
};
extern FontHook gFontHook;
#endif