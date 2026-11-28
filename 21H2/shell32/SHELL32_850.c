/*
 * XREFs of SHELL32_850 @ 0x180080310
 * Callers:
 *     sub_180003A04 @ 0x180003A04 (sub_180003A04.c)
 *     sub_180005D10 @ 0x180005D10 (sub_180005D10.c)
 *     SHELL32_860 @ 0x180012580 (SHELL32_860.c)
 *     sub_180012970 @ 0x180012970 (sub_180012970.c)
 *     sub_18001B250 @ 0x18001B250 (sub_18001B250.c)
 *     sub_18002C8E0 @ 0x18002C8E0 (sub_18002C8E0.c)
 *     sub_18002D358 @ 0x18002D358 (sub_18002D358.c)
 *     sub_18002E958 @ 0x18002E958 (sub_18002E958.c)
 *     sub_180033F20 @ 0x180033F20 (sub_180033F20.c)
 *     sub_180080050 @ 0x180080050 (sub_180080050.c)
 *     sub_180080264 @ 0x180080264 (sub_180080264.c)
 *     sub_1800AC558 @ 0x1800AC558 (sub_1800AC558.c)
 *     sub_1800C7060 @ 0x1800C7060 (sub_1800C7060.c)
 *     sub_18010CBC0 @ 0x18010CBC0 (sub_18010CBC0.c)
 *     sub_18010DD80 @ 0x18010DD80 (sub_18010DD80.c)
 *     sub_18023174C @ 0x18023174C (sub_18023174C.c)
 *     SHELL32_755 @ 0x18023E4E0 (SHELL32_755.c)
 *     sub_18023E500 @ 0x18023E500 (sub_18023E500.c)
 *     sub_18025DE9C @ 0x18025DE9C (sub_18025DE9C.c)
 *     sub_1802865A0 @ 0x1802865A0 (sub_1802865A0.c)
 *     sub_180296FFC @ 0x180296FFC (sub_180296FFC.c)
 *     sub_18029AA64 @ 0x18029AA64 (sub_18029AA64.c)
 *     sub_1802C3B1C @ 0x1802C3B1C (sub_1802C3B1C.c)
 *     sub_1802D2724 @ 0x1802D2724 (sub_1802D2724.c)
 *     sub_1802DB288 @ 0x1802DB288 (sub_1802DB288.c)
 *     sub_1802DB5D8 @ 0x1802DB5D8 (sub_1802DB5D8.c)
 *     sub_180347AA4 @ 0x180347AA4 (sub_180347AA4.c)
 *     sub_1803C60C4 @ 0x1803C60C4 (sub_1803C60C4.c)
 *     sub_1803E2900 @ 0x1803E2900 (sub_1803E2900.c)
 *     sub_1804175BC @ 0x1804175BC (sub_1804175BC.c)
 *     sub_1804582B0 @ 0x1804582B0 (sub_1804582B0.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1 @ 0x180462F84 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1.c)
 *     sub_18046A4B8 @ 0x18046A4B8 (sub_18046A4B8.c)
 *     sub_18046B590 @ 0x18046B590 (sub_18046B590.c)
 *     sub_18046D470 @ 0x18046D470 (sub_18046D470.c)
 *     sub_18046D4E0 @ 0x18046D4E0 (sub_18046D4E0.c)
 *     sub_18049B234 @ 0x18049B234 (sub_18049B234.c)
 *     sub_1804BB170 @ 0x1804BB170 (sub_1804BB170.c)
 *     sub_1804BB640 @ 0x1804BB640 (sub_1804BB640.c)
 *     sub_1804BB700 @ 0x1804BB700 (sub_1804BB700.c)
 *     sub_1804BD120 @ 0x1804BD120 (sub_1804BD120.c)
 *     sub_1804C58D4 @ 0x1804C58D4 (sub_1804C58D4.c)
 *     sub_1804CFADC @ 0x1804CFADC (sub_1804CFADC.c)
 *     sub_180531DC8 @ 0x180531DC8 (sub_180531DC8.c)
 *     sub_1805A314C @ 0x1805A314C (sub_1805A314C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall SHELL32_850(WCHAR *lpString2, LPCWCH lpString1)
{
  unsigned int v3; // esi
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax
  const WCHAR *v8; // rax
  const WCHAR *v9; // rcx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  v3 = 1;
  if ( (unsigned __int64)lpString2 < 0x10000 )
  {
    if ( SHGetFolderPathW_0(0LL, (unsigned int)lpString2 | 0x4000, 0LL, 0, pszPath) < 0 )
      return v3;
    lpString2 = pszPath;
  }
  v4 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( lpString2[v5] );
  if ( v5 && lpString2[v5 - 1] == 92 )
    --v5;
  do
    ++v4;
  while ( lpString1[v4] );
  if ( v4 && lpString1[v4 - 1] == 92 )
    --v4;
  if ( v5 <= v4 )
  {
    v6 = v5;
    if ( lpString1[v5] != 92 )
      v6 = v4;
    if ( v6 == v5 && CompareStringOrdinal(lpString1, v6, lpString2, v5, 1) == 2 )
    {
      if ( v5 >= v4 )
      {
        return 2;
      }
      else
      {
        v8 = &lpString1[v5 + 1];
        v9 = &lpString1[v4];
        while ( v8 < v9 && *v8 != 92 )
          ++v8;
        return v8 < v9 ? 8 : 12;
      }
    }
  }
  return v3;
}
