/*
 * XREFs of sub_180106290 @ 0x180106290
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     SHGetStockIconInfo @ 0x1800EFB20 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_180106290(__int64 a1, char a2, _WORD *a3, unsigned int a4, SHSTOCKICONID *a5, _DWORD *a6)
{
  __int64 v7; // rbp
  HRESULT result; // eax
  __int64 v10; // rbx
  WCHAR *szPath; // rsi
  SHSTOCKICONID iIcon; // ecx
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-268h] BYREF

  v7 = a4;
  *a3 = 0;
  result = 1;
  if ( (a2 & 0x40) != 0 )
  {
    v10 = a1 + 88;
  }
  else if ( a2 >= 0 || (v10 = a1 + 72, !*(_QWORD *)(a1 + 72)) && *(int *)(a1 + 80) < 0 )
  {
    if ( (a2 & 1) == 0 || (v10 = a1 + 56, !*(_QWORD *)(a1 + 56)) && *(int *)(a1 + 64) < 0 )
      v10 = a1 + 40;
  }
  if ( v10 )
  {
    szPath = *(WCHAR **)v10;
    if ( *(_QWORD *)v10 || *(int *)(v10 + 8) >= 0 )
    {
      iIcon = *(_DWORD *)(v10 + 8);
      if ( szPath
        || (psii.cbSize = 544,
            szPath = psii.szPath,
            result = SHGetStockIconInfo(iIcon, 0, &psii),
            iIcon = psii.iIcon,
            result >= 0) )
      {
        *a6 = *(_DWORD *)(a1 + 32);
        *a5 = iIcon;
        if ( v10 == a1 + 88 )
          Shell_GetCachedImageIndexW(szPath, iIcon, *(_DWORD *)(a1 + 32));
        return sub_180092E30(a3, v7, (__int64)szPath);
      }
    }
  }
  return result;
}
