/*
 * XREFs of sub_18050B780 @ 0x18050B780
 * Callers:
 *     <none>
 * Callees:
 *     SHCLSIDFromString @ 0x18006C5F0 (SHCLSIDFromString.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18050B04C @ 0x18050B04C (sub_18050B04C.c)
 *     sub_18050B0A0 @ 0x18050B0A0 (sub_18050B0A0.c)
 *     sub_18050C950 @ 0x18050C950 (sub_18050C950.c)
 *     sub_18050D16C @ 0x18050D16C (sub_18050D16C.c)
 *     sub_18050D2E4 @ 0x18050D2E4 (sub_18050D2E4.c)
 *     sub_18050D5EC @ 0x18050D5EC (sub_18050D5EC.c)
 */

__int64 __fastcall sub_18050B780(_DWORD *a1, const WCHAR *a2, __int64 a3)
{
  int v3; // ebp
  HRESULT v7; // ebx
  __int64 v8; // rcx
  PWSTR v10; // rax
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r12
  __int64 v14; // r15
  LPCWSTR *i; // r13
  __int64 v16; // rax
  int v17; // edx
  CLSID pclsid; // [rsp+30h] [rbp-478h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-468h] BYREF
  WCHAR pszIconFile[264]; // [rsp+250h] [rbp-258h] BYREF

  v3 = 0;
  v7 = -2147024809;
  if ( a2 && a3 )
  {
    if ( *(_WORD *)a3 == 19 && a1[1354] && !StrCmpW(a2, L"Background_TILE") )
      v7 = sub_18050D5EC(v8, *(unsigned int *)(a3 + 8));
    if ( *(_WORD *)a3 == 8 )
    {
      if ( a1[1354] && !StrCmpW(a2, L"Background_Path") )
      {
        a1[1368] = 1;
        return (unsigned int)sub_18050D2E4(a1 - 12, *(_QWORD *)(a3 + 8));
      }
      if ( (unsigned int)sub_18050B04C(a2) )
      {
        v7 = sub_18050C950(a1 - 12);
        if ( v7 >= 0 )
        {
          sub_180092E30(psz, 260LL, (__int64)(a2 + 6));
          v7 = SHCLSIDFromString(psz, &pclsid);
          if ( v7 >= 0 )
          {
            v10 = StrChrW_0(a2 + 8, 0x3Au);
            v7 = -2147467259;
            if ( v10 )
            {
              sub_180092E30(psz, 260LL, (__int64)(v10 + 1));
              sub_180092E30(pszIconFile, 260LL, *(_QWORD *)(a3 + 8));
              v11 = PathParseIconLocationW(pszIconFile);
              return (unsigned int)sub_18050D16C(a1 - 12, &pclsid, psz, pszIconFile, v11);
            }
          }
        }
      }
    }
    else if ( *(_WORD *)a3 == 11 && (unsigned int)sub_18050B0A0(a2) )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( aSp0[v12] );
      if ( StrCmpNIW_0(a2, L"SP_1", v12) )
      {
        v13 = 0LL;
        v14 = 656LL;
      }
      else
      {
        v13 = 6LL;
        v14 = 662LL;
      }
      for ( i = (LPCWSTR *)&off_1805FDF58; ; i += 4 )
      {
        v16 = -1LL;
        do
          ++v16;
        while ( aSp0[v16] );
        if ( !lstrcmpiW(&a2[(unsigned int)v16], *i) )
          break;
        if ( (unsigned int)++v3 >= 6 )
          return (unsigned int)v7;
      }
      v17 = *(_WORD *)(a3 + 8) == 0xFFFF;
      if ( a1[2 * v3 + 2 * v14] != v17 )
      {
        a1[2 * v3 + 2 * v14] = v17;
        a1[2 * v3 + 1313 + 2 * v13] = 1;
        a1[1336] = 1;
      }
      return 0;
    }
  }
  return (unsigned int)v7;
}
