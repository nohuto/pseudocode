/*
 * XREFs of sub_18004E784 @ 0x18004E784
 * Callers:
 *     sub_18004E5F0 @ 0x18004E5F0 (sub_18004E5F0.c)
 *     sub_18006AB40 @ 0x18006AB40 (sub_18006AB40.c)
 *     sub_180574CF8 @ 0x180574CF8 (sub_180574CF8.c)
 *     sub_180574FA4 @ 0x180574FA4 (sub_180574FA4.c)
 *     sub_180575170 @ 0x180575170 (sub_180575170.c)
 *     sub_180575340 @ 0x180575340 (sub_180575340.c)
 *     sub_1805754D0 @ 0x1805754D0 (sub_1805754D0.c)
 *     sub_1805755A0 @ 0x1805755A0 (sub_1805755A0.c)
 *     sub_180575A90 @ 0x180575A90 (sub_180575A90.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004E784(__int64 a1, int a2, unsigned int a3)
{
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp-68h] BYREF
  __int64 v8; // [rsp+38h] [rbp-60h]
  __int64 v9; // [rsp+40h] [rbp-58h]
  int v10; // [rsp+48h] [rbp-50h]
  int v11; // [rsp+4Ch] [rbp-4Ch]
  int v12; // [rsp+50h] [rbp-48h]
  __int64 v13; // [rsp+58h] [rbp-40h]
  __int64 v14; // [rsp+78h] [rbp-20h]

  v5 = *(_QWORD *)(a1 + 40);
  if ( !*(_QWORD *)(v5 + 288) )
    return 1LL;
  v8 = *(_QWORD *)(a1 + 320);
  v9 = *(_QWORD *)(a1 + 296);
  v11 = *(_DWORD *)(a1 + 328);
  v7 = 2;
  v12 = *(_DWORD *)(v5 + 244);
  v10 = a2;
  if ( v5 )
    v13 = v5 + 112;
  else
    v13 = 0LL;
  v14 = *(_QWORD *)(v5 + 328);
  return (*(__int64 (__fastcall **)(_QWORD, int *, _QWORD))(**(_QWORD **)(v5 + 288) + 24LL))(
           *(_QWORD *)(v5 + 288),
           &v7,
           a3);
}
