/*
 * XREFs of sub_18041287C @ 0x18041287C
 * Callers:
 *     sub_1802AFAA0 @ 0x1802AFAA0 (sub_1802AFAA0.c)
 *     sub_1802AFC90 @ 0x1802AFC90 (sub_1802AFC90.c)
 *     sub_180412E94 @ 0x180412E94 (sub_180412E94.c)
 *     sub_180413F98 @ 0x180413F98 (sub_180413F98.c)
 * Callees:
 *     sub_18008681C @ 0x18008681C (sub_18008681C.c)
 *     sub_180086C04 @ 0x180086C04 (sub_180086C04.c)
 *     sub_180086C5C @ 0x180086C5C (sub_180086C5C.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012F078 @ 0x18012F078 (sub_18012F078.c)
 *     sub_1801E0EAC @ 0x1801E0EAC (sub_1801E0EAC.c)
 *     sub_1802A8EF0 @ 0x1802A8EF0 (sub_1802A8EF0.c)
 *     sub_1802AF4E0 @ 0x1802AF4E0 (sub_1802AF4E0.c)
 *     sub_1802AF6DC @ 0x1802AF6DC (sub_1802AF6DC.c)
 *     sub_1802B1A9C @ 0x1802B1A9C (sub_1802B1A9C.c)
 *     sub_1802ECDA4 @ 0x1802ECDA4 (sub_1802ECDA4.c)
 *     sub_1804127E8 @ 0x1804127E8 (sub_1804127E8.c)
 *     sub_1804137B0 @ 0x1804137B0 (sub_1804137B0.c)
 *     sub_1804148D4 @ 0x1804148D4 (sub_1804148D4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18041287C(__int64 a1, char a2, int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  int v7; // edx
  __int64 v8; // rdx
  bool v9; // r12
  __int64 v10; // rdi
  __int64 v11; // r13
  WCHAR *v12; // rsi
  WCHAR *v13; // rbx
  __int64 v14; // r8
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  LPVOID v18; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v19; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v20[3]; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v21[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  __int64 v25; // [rsp+90h] [rbp-70h]
  _QWORD v26[40]; // [rsp+A0h] [rbp-60h] BYREF
  _UNKNOWN *retaddr; // [rsp+218h] [rbp+118h]

  v17 = a3;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v3 = sub_18008681C(a1, &v22);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800D1940(
      (int)retaddr,
      1330,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v3);
    goto LABEL_23;
  }
  sub_1802AF4E0((__int64)v26);
  v26[0] = off_1805DA090;
  sub_1802B1A9C((__int64)v26);
  memset(v21, 0, sizeof(v21));
  v5 = sub_1800C69B8(v21, (__int64)&pszStart, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v5;
  if ( v5 < 0 )
  {
    sub_1800D1940(
      (int)retaddr,
      1334,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v5);
    goto LABEL_22;
  }
  memset(v20, 0, sizeof(v20));
  v6 = sub_1800C69B8(v20, (__int64)&pszStart, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v6;
  if ( v6 < 0 )
  {
    v7 = 1336;
    goto LABEL_25;
  }
  v9 = sub_18012F078();
  v10 = 0LL;
  if ( !v23 )
  {
LABEL_20:
    v18 = v21[0];
    v19 = v20[0];
    v17 = 0;
    sub_1804127E8((__int64)v26, v8, &v17, (__int64 *)&v19, (__int64 *)&v18);
    v4 = 0;
    goto LABEL_21;
  }
  v11 = v22;
  while ( 1 )
  {
    v12 = *(WCHAR **)(v11 + 8 * v10);
    if ( (unsigned __int8)sub_1804148D4(v12 + 520)
      || a2 && (int)sub_1804137B0(v12, &v18) >= 0 && sub_1802ECDA4((int)v18) )
    {
      goto LABEL_19;
    }
    if ( !v9 || (v13 = v12 + 950, !v12[950]) )
      v13 = v12 + 520;
    sub_180086C5C();
    sub_1802A8EF0(v12, 0LL, v14, ASSOC_FILTER_NONE);
    v6 = sub_1801E0EAC((__int64)v21, (__int64)L"%s%s", v13, L";");
    v4 = v6;
    if ( v6 < 0 )
      break;
    v6 = sub_1801E0EAC((__int64)v20, (__int64)L"%s%s", v12, L";");
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 1351;
      goto LABEL_25;
    }
LABEL_19:
    if ( ++v10 >= v23 )
      goto LABEL_20;
  }
  v7 = 1350;
LABEL_25:
  sub_1800D1940(
    (int)retaddr,
    v7,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    v6);
LABEL_21:
  sub_1800A2B50(v20);
LABEL_22:
  sub_1800A2B50(v21);
  sub_1802AF6DC((__int64)v26);
LABEL_23:
  sub_180086C04(&v22);
  return v4;
}
