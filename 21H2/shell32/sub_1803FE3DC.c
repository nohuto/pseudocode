/*
 * XREFs of sub_1803FE3DC @ 0x1803FE3DC
 * Callers:
 *     sub_1803FEE10 @ 0x1803FEE10 (sub_1803FEE10.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18005EE90 @ 0x18005EE90 (sub_18005EE90.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     sub_180403F90 @ 0x180403F90 (sub_180403F90.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803FE3DC(__int64 a1)
{
  __int64 *v2; // rsi
  __int64 v3; // rdi
  __int64 *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)a1 = off_1805E6A30;
  *(_QWORD *)(a1 + 8) = off_1805E6B60;
  *(_QWORD *)(a1 + 16) = off_1805E6B88;
  *(_QWORD *)(a1 + 24) = off_1805E6BA8;
  *(_QWORD *)(a1 + 32) = off_1805E6BE8;
  *(_QWORD *)(a1 + 40) = off_1805E6A68;
  *(_QWORD *)(a1 + 48) = off_1805E6AA8;
  *(_QWORD *)(a1 + 56) = off_1805E6AF0;
  *(_QWORD *)(a1 + 64) = off_1805E6B20;
  *(_QWORD *)(a1 + 72) = off_1805E6968;
  *(_QWORD *)(a1 + 80) = off_1805E69A8;
  *(_QWORD *)(a1 + 88) = off_1805E69E8;
  *(_QWORD *)(a1 + 96) = off_1805E6A08;
  *(_QWORD *)(a1 + 112) = off_1805E6918;
  v2 = (__int64 *)(a1 + 152);
  v3 = *(_QWORD *)(a1 + 152);
  *(_QWORD *)(a1 + 152) = 0LL;
  v10 = v3;
  v9 = 0LL;
  v4 = (__int64 *)(a1 + 168);
  v5 = *(_QWORD *)(a1 + 168);
  *(_QWORD *)(a1 + 168) = 0LL;
  sub_1802081C4(&v9, v5);
  if ( v9 )
    *(_QWORD *)(v9 + 48) = 0LL;
  if ( v3 && *(_DWORD *)(a1 + 208) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 104LL))(v3);
    *(_DWORD *)(a1 + 208) = 0;
  }
  sub_18001757C(&v9);
  sub_180018090(&v10);
  sub_180403F90(a1 + 248);
  v6 = *(_QWORD *)(a1 + 224);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 224) = 0LL;
    sub_18005EE90(v6);
  }
  sub_18001757C((__int64 *)(a1 + 200));
  sub_18001757C((__int64 *)(a1 + 192));
  sub_18001757C((__int64 *)(a1 + 184));
  v7 = *(_QWORD *)(a1 + 176);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 176) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  sub_18001757C(v4);
  sub_18001757C((__int64 *)(a1 + 160));
  sub_180018090(v2);
  return sub_1803FE3A0(a1);
}
