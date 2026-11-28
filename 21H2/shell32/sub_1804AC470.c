/*
 * XREFs of sub_1804AC470 @ 0x1804AC470
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804AC470(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  v5 = (***(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 48))(
         *(_QWORD *)(a1 + 48),
         &xmmword_180623560,
         &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v7 + 32LL))(v7, a2, a3);
  sub_1800056F0(&v7);
  return (unsigned int)v5;
}
