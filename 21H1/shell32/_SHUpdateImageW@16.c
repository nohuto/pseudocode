/*
 * XREFs of _SHUpdateImageW@16 @ 0x69AB51B0
 * Callers:
 *     _UpdateRecycleBinIcon@4 @ 0x698FA53A (_UpdateRecycleBinIcon@4.c)
 *     _SHUpdateImageA@16 @ 0x69AB5150 (_SHUpdateImageA@16.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall SHUpdateImageW(LPCWSTR pszHashItem, int iIndex, UINT uFlags, int iImageIndex)
{
  int v4; // esi
  __int16 v5; // ax
  unsigned __int16 dwItem2; // [esp+8h] [ebp-230h] BYREF
  int v7; // [esp+Ah] [ebp-22Eh]
  int v8; // [esp+Eh] [ebp-22Ah]
  UINT v9; // [esp+12h] [ebp-226h]
  DWORD CurrentProcessId; // [esp+16h] [ebp-222h]
  _BYTE v11[526]; // [esp+1Ah] [ebp-21Eh] BYREF
  __int16 dwItem1; // [esp+228h] [ebp-10h] BYREF
  int v13; // [esp+22Ah] [ebp-Eh]
  int v14; // [esp+22Eh] [ebp-Ah]
  __int16 v15; // [esp+232h] [ebp-6h]

  v4 = iImageIndex;
  if ( iImageIndex == -1 )
    v4 = 1;
  CurrentProcessId = GetCurrentProcessId();
  v7 = iIndex;
  v9 = uFlags;
  v8 = v4;
  v5 = StrCpyNXW(v11, pszHashItem, 260);
  v13 = v4;
  v14 = 0;
  dwItem2 = 2 - (unsigned __int16)&dwItem2 + v5;
  *(unsigned __int16 *)((char *)&dwItem2 + dwItem2) = 0;
  dwItem1 = 10;
  v15 = 0;
  SHChangeNotify(0x8000, 0, &dwItem1, &dwItem2);
}
