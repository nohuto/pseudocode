/*
 * XREFs of _TileCombinePath@16 @ 0x103FF56F
 * Callers:
 *     ?GetLocalizedIconPath@@YGJPBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PAUIMrtResourceManager@@PAPAG@Z @ 0x10366522 (-GetLocalizedIconPath@@YGJPBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PAUIMrtResourceMan.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall TileCombinePath(const unsigned __int16 *pszPrefix, PCWSTR pszPathIn, int a3, WCHAR **a4)
{
  WCHAR *v6; // ebx
  HRESULT v7; // esi
  unsigned int v8; // ebx
  PCWSTR v9; // ecx
  __int16 v10; // ax
  WCHAR *v11; // eax
  bool v13; // zf
  HRESULT v14; // eax
  SIZE_T v15; // [esp-4h] [ebp-18h]
  size_t v16; // [esp-4h] [ebp-18h]
  unsigned int cchPathOut; // [esp+Ch] [ebp-8h] BYREF
  WCHAR *cchPathOut_4; // [esp+10h] [ebp-4h]

  cchPathOut = 0;
  v6 = 0;
  *a4 = 0;
  if ( !PathIsRelativeW(pszPathIn) )
  {
    v7 = -2147024809;
    goto LABEL_10;
  }
  if ( !pszPrefix )
  {
    v7 = -2147467261;
    goto LABEL_10;
  }
  v8 = wcslen(pszPrefix);
  v9 = pszPathIn;
  do
    v10 = *v9++;
  while ( v10 != (_WORD)cchPathOut );
  cchPathOut = v8 + v9 - (pszPathIn + 1) + 2;
  LODWORD(v15) = 2 * cchPathOut;
  v11 = (WCHAR *)CoTaskMemAlloc(v15);
  cchPathOut_4 = v11;
  if ( !v11 )
  {
    v7 = -2147024882;
LABEL_9:
    v6 = cchPathOut_4;
    goto LABEL_10;
  }
  if ( *pszPrefix )
    v7 = PathCchCombine(v11, __PAIR64__((unsigned int)pszPrefix, cchPathOut), pszPathIn, (PCWSTR)HIDWORD(v16));
  else
    v7 = -2147024809;
  if ( v7 < 0 )
    goto LABEL_9;
  if ( *pszPrefix != 45 )
  {
    v13 = pszPrefix[v8 - 1] == 92;
    cchPathOut = 0;
    if ( v13 )
    {
      CoTaskMemFree(0);
      v7 = SHStrDupW((LPCWSTR)pszPrefix, (LPWSTR *)&cchPathOut);
      if ( v7 < 0 )
      {
        v6 = cchPathOut_4;
LABEL_23:
        CoTaskMemFree((LPVOID)cchPathOut);
        goto LABEL_25;
      }
      LODWORD(v16) = v8 + 1;
      v14 = PathCchRemoveBackslash((PWSTR)cchPathOut, v16);
      pszPrefix = (const unsigned __int16 *)cchPathOut;
      v7 = v14;
    }
    v6 = cchPathOut_4;
    if ( v7 >= 0 && !PathIsPrefixW((LPCWSTR)pszPrefix, cchPathOut_4) )
      v7 = -2147024809;
    goto LABEL_23;
  }
  v6 = cchPathOut_4;
LABEL_25:
  if ( v7 >= 0 )
  {
    *a4 = v6;
    v6 = 0;
  }
LABEL_10:
  CoTaskMemFree(v6);
  return v7;
}
