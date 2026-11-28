/*
 * XREFs of sub_1800AE470 @ 0x1800AE470
 * Callers:
 *     sub_1800B0EE0 @ 0x1800B0EE0 (sub_1800B0EE0.c)
 *     sub_1802AFC90 @ 0x1802AFC90 (sub_1802AFC90.c)
 *     sub_180413F98 @ 0x180413F98 (sub_180413F98.c)
 *     sub_1804141F8 @ 0x1804141F8 (sub_1804141F8.c)
 * Callees:
 *     sub_18009A870 @ 0x18009A870 (sub_18009A870.c)
 *     sub_1800B0D70 @ 0x1800B0D70 (sub_1800B0D70.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800AE470(LPVOID *a1)
{
  int v2; // eax
  char *v3; // rbx
  unsigned int v4; // edi
  int v5; // eax
  void *v6; // rcx
  _BYTE v8[8]; // [rsp+28h] [rbp-49h] BYREF
  _QWORD v9[14]; // [rsp+30h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp+2Fh] BYREF
  char *v11[3]; // [rsp+A8h] [rbp+37h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  *a1 = 0LL;
  pv = 0LL;
  v9[0] = off_1805CC690;
  v9[13] = v9;
  v2 = sub_1800B0D70(&pv, v8);
  v3 = (char *)pv;
  v4 = v2;
  if ( v2 >= 0 )
  {
    pv = 0LL;
    v11[0] = 0LL;
    v11[2] = (char *)L"\\OEMDefaultAssociations.dll";
    v11[1] = v3;
    v5 = sub_18009A870((char *)&pv, v11, 3LL);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0LL;
      *a1 = pv;
      v4 = 0;
    }
    else
    {
      sub_1800D1940(
        retaddr,
        1368LL,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (unsigned int)v5);
      v6 = pv;
    }
    if ( v6 )
      CoTaskMemFree(v6);
  }
  else
  {
    sub_1800D1940(
      retaddr,
      1365LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (unsigned int)v2);
  }
  if ( v3 )
    CoTaskMemFree(v3);
  return v4;
}
