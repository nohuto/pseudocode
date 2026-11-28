/*
 * XREFs of sub_1800EF0C0 @ 0x1800EF0C0
 * Callers:
 *     sub_1800AB084 @ 0x1800AB084 (sub_1800AB084.c)
 * Callees:
 *     sub_180056A58 @ 0x180056A58 (sub_180056A58.c)
 *     sub_18005EB1C @ 0x18005EB1C (sub_18005EB1C.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AA768 @ 0x1800AA768 (sub_1800AA768.c)
 *     sub_1800EF1F0 @ 0x1800EF1F0 (sub_1800EF1F0.c)
 *     PathResolve @ 0x1800EF400 (PathResolve.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 */

__int64 __fastcall sub_1800EF0C0(__int64 a1)
{
  unsigned int v2; // edi
  const WCHAR *v4; // rbp
  const WCHAR *v5; // rcx
  UINT v6; // r15d
  const WCHAR *v7; // rcx
  DWORD pcchOut; // [rsp+20h] [rbp-12A8h] BYREF
  __int128 v9; // [rsp+28h] [rbp-12A0h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-1288h] BYREF
  WCHAR pszOut[2088]; // [rsp+250h] [rbp-1078h] BYREF

  v2 = 0;
  if ( !(unsigned int)sub_1800EF1F0() )
  {
    v4 = &pszStart;
    v5 = &pszStart;
    v6 = 19;
    if ( *(_QWORD *)(a1 + 240) )
      v5 = *(const WCHAR **)(a1 + 240);
    v9 = 0LL;
    if ( (unsigned int)sub_18005EB1C(v5) )
    {
      v6 = 23;
      if ( *(_QWORD *)(a1 + 240) )
        v4 = *(const WCHAR **)(a1 + 240);
      *(_QWORD *)&v9 = v4;
    }
    if ( (int)sub_180092E30(pszPath, 260LL, *(_QWORD *)(a1 + 248)) >= 0 )
    {
      if ( PathResolve(pszPath, (PZPCWSTR)((unsigned __int64)&v9 & -(__int64)((_QWORD)v9 != 0LL)), v6) )
      {
        if ( (int)sub_180056A58((void **)(a1 + 248), (__int64)pszPath) < 0 )
          return v2;
      }
      else
      {
        v7 = *(const WCHAR **)(a1 + 248);
        pcchOut = 2084;
        if ( UrlApplySchemeW(v7, pszOut, &pcchOut, 2u) )
        {
          *(_DWORD *)(a1 + 168) = 2;
          *(_DWORD *)(a1 + 208) = 1;
          return v2;
        }
        sub_180056A58((void **)(a1 + 248), (__int64)pszOut);
        *(_DWORD *)(a1 + 196) = 1;
        *(_DWORD *)(a1 + 192) = 1;
      }
    }
  }
  return (unsigned int)sub_1800AA768(a1, 1);
}
