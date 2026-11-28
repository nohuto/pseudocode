/*
 * XREFs of sub_18052AAE8 @ 0x18052AAE8
 * Callers:
 *     sub_18052A7C0 @ 0x18052A7C0 (sub_18052A7C0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18000BBA0 @ 0x18000BBA0 (sub_18000BBA0.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_180248B50 @ 0x180248B50 (sub_180248B50.c)
 *     sub_18052AF34 @ 0x18052AF34 (sub_18052AF34.c)
 *     sub_18052B21C @ 0x18052B21C (sub_18052B21C.c)
 *     sub_180543BEC @ 0x180543BEC (sub_180543BEC.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18052AAE8(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rbx
  int v7; // edi
  int v8; // r8d
  int v9; // r9d
  unsigned int v10; // eax
  __int64 v11; // rcx
  LPVOID v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+30h] BYREF

  v16 = 0LL;
  v6 = 0LL;
  v14 = 0LL;
  v7 = sub_1801E3010((__int64)a1, a2, &v16);
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    v7 = sub_180248B50(a4, (__int64)&unk_180673850, &v13);
    if ( v7 >= 0 )
    {
      v7 = sub_18052B21C((_DWORD)a1, (_DWORD)v13, v8, v9, v16);
      if ( v7 >= 0 )
      {
        v7 = sub_18052AF34(a1, v16, &v14);
        v6 = v14;
      }
    }
    if ( v13 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
    if ( v6 )
    {
      v13 = 0LL;
      if ( a1[9] && (int)sub_180055CD8(a1 + 9, &stru_18062E9A0, &v13, 1) >= 0 )
      {
        sub_18000BBA0(v15, v6);
        (*(void (__fastcall **)(LPVOID, __int64, __int64, __int64, __int128 *))(*(_QWORD *)v13 + 24LL))(
          v13,
          a1[14],
          a1[15],
          v15[0],
          &xmmword_1806349A8);
        if ( (qword_180705B40 & 1) != 0 )
        {
          v10 = sub_180543BEC(a1[14]);
          sub_180224E74(v11, &stru_18064B9E0, v10);
        }
        sub_1800056F0(v15);
      }
      sub_1800056F0((__int64 *)&v13);
    }
  }
  sub_180006170(&v14);
  sub_180006170(&v16);
  return (unsigned int)v7;
}
