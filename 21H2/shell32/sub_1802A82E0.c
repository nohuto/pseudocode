/*
 * XREFs of sub_1802A82E0 @ 0x1802A82E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000ECB0 @ 0x18000ECB0 (sub_18000ECB0.c)
 *     sub_18001D8A8 @ 0x18001D8A8 (sub_18001D8A8.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800C6E10 @ 0x1800C6E10 (sub_1800C6E10.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A64BC @ 0x1802A64BC (sub_1802A64BC.c)
 *     sub_1802A7A88 @ 0x1802A7A88 (sub_1802A7A88.c)
 *     sub_1802A8720 @ 0x1802A8720 (sub_1802A8720.c)
 *     sub_180547514 @ 0x180547514 (sub_180547514.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802A82E0(__int64 a1)
{
  unsigned __int64 v2; // rbx
  void *v3; // rdi
  unsigned int v4; // esi
  int v5; // edx
  __int64 v6; // rcx
  int v7; // eax
  void *v8; // rbx
  int Progid; // eax
  __int64 v10; // rdx
  int v11; // eax
  int v12; // edx
  __int64 v14; // rcx
  __int64 v15; // r8
  char *v16; // [rsp+38h] [rbp-19h] BYREF
  int v17; // [rsp+40h] [rbp-11h] BYREF
  LPVOID v18; // [rsp+48h] [rbp-9h]
  __int128 v19; // [rsp+50h] [rbp-1h]
  __int64 v20; // [rsp+60h] [rbp+Fh]
  void *v21; // [rsp+68h] [rbp+17h]
  HKEY hKey; // [rsp+70h] [rbp+1Fh] BYREF
  HKEY v23; // [rsp+78h] [rbp+27h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+2Fh] BYREF
  LPVOID v25; // [rsp+88h] [rbp+37h] BYREF
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( sub_18001D8A8(*(LPCWCH *)(a1 + 56))
    || (*(_BYTE *)(a1 + 48) & 0x98) == 0
    || !SHGetValueW(HKEY_CLASSES_ROOT, *(LPCWSTR *)(a1 + 56), 0LL, 0LL, 0LL, 0LL) )
  {
    return 0LL;
  }
  v2 = -1LL;
  sub_180098770(&v25, *(char **)(a1 + 56), 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v25;
  if ( v25 )
  {
    if ( !sub_18000ECB0(*(_WORD **)(a1 + 56)) )
    {
      sub_180547514(v6);
      v6 = *(_QWORD *)(a1 + 56);
    }
    do
      ++v2;
    while ( *(_WORD *)(v6 + 2 * v2) );
    if ( v2 <= 1 )
    {
      v4 = -2147418113;
      v5 = 1562;
      goto LABEL_11;
    }
    pv = 0LL;
    v16 = (char *)(v6 + 2);
    v7 = sub_1802A64BC((char *)&pv, &v16);
    v4 = v7;
    v8 = pv;
    if ( v7 < 0 )
    {
      sub_1800D1940(
        (int)retaddr,
        1565,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        v7);
LABEL_24:
      if ( v8 )
        CoTaskMemFree(v8);
      goto LABEL_26;
    }
    v23 = 0LL;
    v17 = 48;
    v18 = pv;
    v19 = 0LL;
    v20 = 0LL;
    v21 = v3;
    sub_180088C28(&v23, 0LL);
    Progid = AssocMakeProgid(0LL, *(_QWORD *)(a1 + 80), &v17, &v23);
    v4 = Progid;
    if ( Progid < 0 )
    {
      sub_1800D1940(
        (int)retaddr,
        1569,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        Progid);
LABEL_22:
      if ( v23 )
        RegCloseKey(v23);
      goto LABEL_24;
    }
    hKey = 0LL;
    sub_180088C28(&hKey, 0LL);
    v11 = sub_1800C6E10(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 40), v10, (__int64)&hKey);
    v4 = v11;
    if ( v11 < 0 )
    {
      v12 = 1572;
      goto LABEL_20;
    }
    v11 = AssocCopyVerbs(hKey, v23);
    v4 = v11;
    if ( v11 < 0 )
    {
      v12 = 1573;
LABEL_20:
      sub_1800D1940(
        (int)retaddr,
        v12,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        v11);
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_22;
    }
    sub_1802A8720(a1 - 40, 0LL, v8);
    if ( !*(_DWORD *)(a1 + 128) )
    {
      sub_1802A7A88(v14, *(WCHAR **)(a1 + 56), v15, *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 40));
      *(_DWORD *)(a1 + 128) = 1;
    }
    if ( hKey )
      RegCloseKey(hKey);
    if ( v23 )
      RegCloseKey(v23);
    if ( v8 )
      CoTaskMemFree(v8);
    CoTaskMemFree(v3);
    return 0LL;
  }
  v4 = -2147024882;
  v5 = 1559;
LABEL_11:
  sub_1800D1940(
    (int)retaddr,
    v5,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
    v4);
LABEL_26:
  if ( v3 )
    CoTaskMemFree(v3);
  return v4;
}
