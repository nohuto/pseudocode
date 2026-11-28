/*
 * XREFs of sub_1804AD8C0 @ 0x1804AD8C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804AD8C0(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v3 = (***(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 48))(
         *(_QWORD *)(a1 + 48),
         &xmmword_180623560,
         &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, a2);
  sub_1800056F0(&v5);
  return (unsigned int)v3;
}
