/*
 * XREFs of sub_18020B250 @ 0x18020B250
 * Callers:
 *     sub_18021E2E8 @ 0x18021E2E8 (sub_18021E2E8.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020B250(__int64 a1, unsigned int a2, _DWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  v7 = 0LL;
  v5 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 1288))(
         *(_QWORD *)(a1 + 1288),
         &stru_180623CE0,
         &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v7 + 40LL))(v7, a2, a3);
  sub_1800056F0(&v7);
  return (unsigned int)v5;
}
