/*
 * XREFs of sub_180286170 @ 0x180286170
 * Callers:
 *     sub_180288540 @ 0x180288540 (sub_180288540.c)
 *     sub_180288620 @ 0x180288620 (sub_180288620.c)
 *     sub_1802887E0 @ 0x1802887E0 (sub_1802887E0.c)
 * Callees:
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18028A208 @ 0x18028A208 (sub_18028A208.c)
 */

__int64 __fastcall sub_180286170(__int64 a1, __int64 a2, int a3, LPWSTR *a4, unsigned int a5, int a6, unsigned int a7)
{
  __int64 v7; // rcx
  int v11; // ebx
  __int64 v12; // rdi
  UINT v13; // edi
  UINT v14; // eax
  WCHAR *v15; // rsi
  int v16; // eax
  PCWSTR pszSource[2]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-258h] BYREF

  v7 = a7;
  *a4 = 0LL;
  if ( a7 && a6 )
  {
    v11 = sub_18028A208(a7, psz);
    if ( v11 >= 0 )
      return (unsigned int)SHStrDupW(psz, a4);
    return (unsigned int)v11;
  }
  v12 = -1LL;
  do
    ++v12;
  while ( *(_WORD *)(a2 + 2 * v12) );
  v13 = v12 + 9;
  if ( !a6 )
  {
    v14 = a5;
    v7 = v13 + 1;
    if ( (unsigned int)v7 > a5 )
      v14 = v13 + 1;
    v13 = v14;
  }
  v11 = sub_180048650(v7, 1u, v13, pszSource);
  if ( v11 >= 0 )
  {
    v15 = (WCHAR *)pszSource[0];
    if ( a6 )
    {
      v16 = sub_180093F10((char *)pszSource[0], v13, (const char *)L"%s,-%u", a2, a3);
    }
    else
    {
      v11 = sub_180093F10((char *)pszSource[0], v13, (const char *)L"@%s,-%u", a2, a3);
      if ( v11 < 0 )
        goto LABEL_19;
      v16 = SHLoadIndirectString(v15, v15, v13, 0LL);
    }
    v11 = v16;
    if ( v16 >= 0 )
    {
      if ( !a3 )
        v11 = 1;
      goto LABEL_20;
    }
LABEL_19:
    CoTaskMemFree(v15);
    v15 = 0LL;
LABEL_20:
    *a4 = v15;
  }
  return (unsigned int)v11;
}
