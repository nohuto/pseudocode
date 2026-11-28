/*
 * XREFs of TileCombinePath @ 0x18043ADC0
 * Callers:
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x180374DC8 (-GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceM.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileCombinePath(LPCWSTR pszPrefix, PCWSTR pszMore, __int64 a3, WCHAR **a4)
{
  WCHAR *v5; // rsi
  HRESULT v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rbp
  size_t v11; // r15
  WCHAR *v12; // rax
  bool v13; // zf
  HRESULT v14; // eax
  LPWSTR ppwsz; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v5 = 0LL;
  if ( !PathIsRelativeW(pszMore) )
  {
    v8 = -2147024809;
    goto LABEL_24;
  }
  if ( !pszPrefix )
  {
    v8 = -2147467261;
    goto LABEL_24;
  }
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( pszPrefix[v10] );
  do
    ++v9;
  while ( pszMore[v9] );
  v11 = v10 + v9 + 2;
  v12 = (WCHAR *)CoTaskMemAlloc(2 * v11);
  v5 = v12;
  if ( !v12 )
  {
    v8 = -2147024882;
    goto LABEL_24;
  }
  if ( *pszPrefix )
    v8 = PathCchCombine(v12, v11, pszPrefix, pszMore);
  else
    v8 = -2147024809;
  if ( v8 >= 0 )
  {
    if ( *pszPrefix == 45 )
      goto LABEL_22;
    v13 = pszPrefix[v10 - 1] == 92;
    ppwsz = 0LL;
    if ( v13 )
    {
      CoTaskMemFree(0LL);
      v8 = SHStrDupW(pszPrefix, &ppwsz);
      if ( v8 < 0 )
      {
LABEL_21:
        CoTaskMemFree(ppwsz);
LABEL_22:
        if ( v8 >= 0 )
        {
          *a4 = v5;
          v5 = 0LL;
        }
        goto LABEL_24;
      }
      v14 = PathCchRemoveBackslash(ppwsz, v10 + 1);
      pszPrefix = ppwsz;
      v8 = v14;
    }
    if ( v8 >= 0 && !PathIsPrefixW(pszPrefix, v5) )
      v8 = -2147024809;
    goto LABEL_21;
  }
LABEL_24:
  CoTaskMemFree(v5);
  return (unsigned int)v8;
}
