/*
 * XREFs of sub_180512140 @ 0x180512140
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18028A0D4 @ 0x18028A0D4 (sub_18028A0D4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180512140(__int64 a1)
{
  int v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v2 = sub_18028A0D4(*(_QWORD *)(a1 + 16), 2u, (__int64)&stru_180651780, &v4);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 80LL))(
           v4,
           3 - (unsigned int)(*(_BYTE *)(a1 + 24) != 0),
           *(_QWORD *)(a1 + 32));
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 136LL))(v4);
  }
  sub_1800056F0(&v4);
  return (unsigned int)v2;
}
