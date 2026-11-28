/*
 * XREFs of _GetWinData@20 @ 0x69A139A0
 * Callers:
 *     _AddEnhancedData@8 @ 0x69A175BD (_AddEnhancedData@8.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CopyIniWordsToWinData@12 @ 0x69A12A8E (_CopyIniWordsToWinData@12.c)
 *     _GetIniWords@20 @ 0x69A12D54 (_GetIniWords@20.c)
 */

int __stdcall GetWinData(int a1, int a2, _WORD *a3, unsigned int a4, int a5)
{
  int v6; // esi
  unsigned __int16 IniWords; // ax
  unsigned __int16 v8; // ax
  _WORD v9[94]; // [esp+8h] [ebp-C0h] BYREF

  if ( a4 < 0x26 )
    return 0;
  *a3 = flWinDefault;
  a3[8] = 22;
  v6 = *(_DWORD *)(a2 + 4);
  if ( v6 )
  {
    qmemcpy(a3, (const void *)(v6 + 300), 0x26u);
  }
  else
  {
    IniWords = GetIniWords(L"DOS Applications", L"Default", (int)v9, 27, L"DOSAPP.INI");
    if ( IniWords == 1 || IniWords == 3 || IniWords == 5 || IniWords == 27 )
      CopyIniWordsToWinData(a3, v9, IniWords);
    v8 = GetIniWords(L"DOS Applications", (LPCWSTR)(a1 + 588), (int)v9, 27, L"DOSAPP.INI");
    if ( v8 == 1 || v8 == 3 || v8 == 5 || v8 == 27 )
      CopyIniWordsToWinData(a3, v9, v8);
  }
  return 38;
}
