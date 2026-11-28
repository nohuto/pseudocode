/*
 * XREFs of sub_180321F68 @ 0x180321F68
 * Callers:
 *     sub_1803206F0 @ 0x1803206F0 (sub_1803206F0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18031FB98 @ 0x18031FB98 (sub_18031FB98.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180321F68(__int64 a1, __int64 a2, __int64 *a3)
{
  int v4; // ebx
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  v4 = sub_18031FB98(a2, a2, &v7);
  if ( v4 >= 0 )
  {
    v4 = sub_1800FE694(a3, v7);
    v5 = v7;
    if ( v4 >= 0 )
      v5 = 0LL;
    v7 = v5;
  }
  sub_1800056F0(&v7);
  return (unsigned int)v4;
}
