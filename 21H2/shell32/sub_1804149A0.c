/*
 * XREFs of sub_1804149A0 @ 0x1804149A0
 * Callers:
 *     sub_1804141F8 @ 0x1804141F8 (sub_1804141F8.c)
 * Callees:
 *     sub_18000ECB0 @ 0x18000ECB0 (sub_18000ECB0.c)
 *     sub_180051CB0 @ 0x180051CB0 (sub_180051CB0.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800562B8 @ 0x1800562B8 (sub_1800562B8.c)
 *     sub_18008681C @ 0x18008681C (sub_18008681C.c)
 *     sub_180086C04 @ 0x180086C04 (sub_180086C04.c)
 *     sub_180086C5C @ 0x180086C5C (sub_180086C5C.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012F078 @ 0x18012F078 (sub_18012F078.c)
 *     sub_1801E0EAC @ 0x1801E0EAC (sub_1801E0EAC.c)
 *     sub_1802A7240 @ 0x1802A7240 (sub_1802A7240.c)
 *     sub_1802A8EF0 @ 0x1802A8EF0 (sub_1802A8EF0.c)
 *     sub_1802AF4E0 @ 0x1802AF4E0 (sub_1802AF4E0.c)
 *     sub_1802AF6DC @ 0x1802AF6DC (sub_1802AF6DC.c)
 *     sub_1802B1A9C @ 0x1802B1A9C (sub_1802B1A9C.c)
 *     sub_1804127E8 @ 0x1804127E8 (sub_1804127E8.c)
 *     sub_1804148D4 @ 0x1804148D4 (sub_1804148D4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1804149A0(__int64 a1, int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  bool v7; // r13
  __int64 v8; // rsi
  __int64 v9; // rdi
  BOOL v10; // ebx
  int v11; // eax
  PCWSTR v12; // r12
  __int64 v13; // rbx
  const WCHAR *v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  int v17; // edx
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v20; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v21; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR pszSrch; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  LPVOID v25[3]; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v26[3]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v27; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v28; // [rsp+98h] [rbp-68h]
  __int64 v29; // [rsp+A0h] [rbp-60h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  _QWORD v31[40]; // [rsp+B0h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+228h] [rbp+128h]

  v19 = a2;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v2 = sub_18008681C(a1, &v27);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800D1940(
      (int)retaddr,
      1377,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v2);
    goto LABEL_27;
  }
  sub_1802AF4E0((__int64)v31);
  v31[0] = off_1805DA090;
  sub_1802B1A9C((__int64)v31);
  memset(v26, 0, sizeof(v26));
  v4 = sub_1800C69B8(v26, (__int64)&pszStart, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v4;
  if ( v4 < 0 )
  {
    sub_1800D1940(
      (int)retaddr,
      1381,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v4);
    goto LABEL_26;
  }
  memset(v25, 0, sizeof(v25));
  v5 = sub_1800C69B8(v25, (__int64)&pszStart, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v5;
  if ( v5 < 0 )
  {
    sub_1800D1940(
      (int)retaddr,
      1383,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v5);
    goto LABEL_25;
  }
  v7 = sub_18012F078();
  v8 = 0LL;
  if ( !v28 )
  {
LABEL_24:
    v20 = v26[0];
    v21 = v25[0];
    v19 = 2;
    sub_1804127E8((__int64)v31, v6, &v19, (__int64 *)&v21, (__int64 *)&v20);
    v3 = 0;
    goto LABEL_25;
  }
  while ( 1 )
  {
    v9 = *(_QWORD *)(v27 + 8 * v8);
    if ( !sub_1804148D4(v9 + 1040) )
      break;
LABEL_23:
    if ( ++v8 >= v28 )
      goto LABEL_24;
  }
  pszSrch = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v10 = sub_18000ECB0((_WORD *)v9);
  sub_180055200((__int64)&pszSrch);
  v23 = -1LL;
  v24 = -1LL;
  v11 = sub_1800562B8(!v10, (_WORD *)v9, 1u, (LPVOID *)&pszSrch);
  v12 = pszSrch;
  if ( v11 != -2147023741
    && v11 != -2147024894
    && (v11 < 0 || !*(_BYTE *)(v9 + 1118) || !sub_1802A7240(pszSrch, (PCWSTR)(v9 + 1120))) )
  {
LABEL_22:
    sub_1800A2B50((void **)&pszSrch);
    goto LABEL_23;
  }
  if ( !v7 || (v13 = v9 + 1900, !*(_WORD *)(v9 + 1900)) )
    v13 = v9 + 1040;
  v14 = &pszStart;
  if ( v12 )
    v14 = v12;
  sub_180051CB0((__int64)L"AppDefaults-Logon-UpgradeDefault: current=%s, new=%s", v14, v13);
  sub_180086C5C();
  sub_1802A8EF0((WCHAR *)v9, 0LL, v15, ASSOC_FILTER_NONE);
  v16 = sub_1801E0EAC((__int64)v26, (__int64)L"%s%s", v13, L";");
  v3 = v16;
  if ( v16 >= 0 )
  {
    v16 = sub_1801E0EAC((__int64)v25, (__int64)L"%s%s", v9, L";");
    v3 = v16;
    if ( v16 < 0 )
    {
      v17 = 1405;
      goto LABEL_29;
    }
    goto LABEL_22;
  }
  v17 = 1404;
LABEL_29:
  sub_1800D1940(
    (int)retaddr,
    v17,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    v16);
  sub_1800A2B50((void **)&pszSrch);
LABEL_25:
  sub_1800A2B50(v25);
LABEL_26:
  sub_1800A2B50(v26);
  sub_1802AF6DC((__int64)v31);
LABEL_27:
  sub_180086C04(&v27);
  return v3;
}
