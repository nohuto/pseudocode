/*
 * XREFs of sub_18013B628 @ 0x18013B628
 * Callers:
 *     sub_18013AB20 @ 0x18013AB20 (sub_18013AB20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 *     sub_180139B94 @ 0x180139B94 (sub_180139B94.c)
 */

_UNKNOWN **__fastcall sub_18013B628(volatile signed __int32 *a1)
{
  volatile unsigned __int32 v1; // r8d
  __int64 v4; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+48h] [rbp-20h] BYREF
  char v6; // [rsp+4Ch] [rbp-1Ch]

  v1 = *a1;
  if ( (*a1 & 4) == 0 )
  {
    v4 = *(_QWORD *)sub_180139B94(a1, (signed __int32 *)&v4);
    v1 = v4;
  }
  v6 = 3;
  v5 = 0;
  return sub_180121908((__int64)(a1 + 2), 0x2AF2CFDu, (v1 >> 10) & 1, (v1 >> 11) & 1, (__int64)&v5, 1u, 0, 1LL);
}
