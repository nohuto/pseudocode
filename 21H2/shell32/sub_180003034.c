/*
 * XREFs of sub_180003034 @ 0x180003034
 * Callers:
 *     sub_180003130 @ 0x180003130 (sub_180003130.c)
 *     sub_18031E414 @ 0x18031E414 (sub_18031E414.c)
 *     sub_18031EF48 @ 0x18031EF48 (sub_18031EF48.c)
 * Callees:
 *     sub_1800030AC @ 0x1800030AC (sub_1800030AC.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800A5240 @ 0x1800A5240 (sub_1800A5240.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180003034(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF

  v9 = 0LL;
  v7 = sub_1800A5240(a1, &v9, 0LL);
  if ( v7 >= 0 )
    v7 = sub_1800030AC(v9, a2, a3, a4);
  sub_180006170(&v9);
  return (unsigned int)v7;
}
