CCustomMap gCustomMap;

// ----------------------------------------------------------------------------------------------

char* LoadMapName(signed int MapNumber)
{
	//char* mapname = "abc";
	//if (MapNumber == 134)
	//{
	//	return mapname;
	//}
	return pMapName(MapNumber);
}


void CCustomMap::Load()
{
	SetOp((LPVOID)0x005ABE2E, (LPVOID)LoadMapName, ASM::CALL);
	SetOp((LPVOID)0x005ABEA1, (LPVOID)LoadMapName, ASM::CALL);
	SetOp((LPVOID)0x00862EAA, (LPVOID)LoadMapName, ASM::CALL);
	SetOp((LPVOID)0x008764BC, (LPVOID)LoadMapName, ASM::CALL);
	SetOp((LPVOID)0x00B625ED, (LPVOID)LoadMapName, ASM::CALL);
	SetOp((LPVOID)0x00C6E06F, (LPVOID)LoadMapName, ASM::CALL);
	SetOp((LPVOID)0x00C9CCA3, (LPVOID)LoadMapName, ASM::CALL);
	SetOp((LPVOID)0x00D236B2, (LPVOID)LoadMapName, ASM::CALL);
	SetOp((LPVOID)0x00D266FE, (LPVOID)LoadMapName, ASM::CALL);
	SetOp((LPVOID)0x00D28F2E, (LPVOID)LoadMapName, ASM::CALL);
	SetOp((LPVOID)0x00D34045, (LPVOID)LoadMapName, ASM::CALL);
	SetOp((LPVOID)0x00D4F057, (LPVOID)LoadMapName, ASM::CALL);
	SetOp((LPVOID)0x00DFFA51, (LPVOID)LoadMapName, ASM::CALL);

	//Bypass in terrains files
	SetByte(0x00DFF3D4, 0xEB);
	SetByte(0x00DFF3DA, 0xEB);
	SetByte(0x00DFF623, 0xEB);
	SetByte(0x00DFF629, 0xEB);
	SetByte(0x00DFF6C6, 0xEB);
	SetByte(0x00DFF6CC, 0xEB);
}