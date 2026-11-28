/*
 * XREFs of sub_18020B390 @ 0x18020B390
 * Callers:
 *     sub_18021E2E8 @ 0x18021E2E8 (sub_18021E2E8.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020B390(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  v9 = 0LL;
  v7 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 1288))(
         *(_QWORD *)(a1 + 1288),
         &stru_180623CE0,
         &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, a2, a3, a4);
  sub_1800056F0(&v9);
  return (unsigned int)v7;
}
