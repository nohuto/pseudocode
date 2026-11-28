/*
 * XREFs of sub_18034068C @ 0x18034068C
 * Callers:
 *     sub_18033F850 @ 0x18033F850 (sub_18033F850.c)
 *     sub_18033F9C0 @ 0x18033F9C0 (sub_18033F9C0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180340558 @ 0x180340558 (sub_180340558.c)
 *     sub_180340750 @ 0x180340750 (sub_180340750.c)
 *     sub_1803409FC @ 0x1803409FC (sub_1803409FC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18034068C(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  v5 = sub_1803409FC(a1, &v8, &v7);
  if ( v5 < 0 )
    v5 = sub_180340558(a1, &v8, &v7);
  if ( v5 >= 0 )
    v5 = sub_180340750(a1, v4, v7, a2);
  sub_1800056F0(&v7);
  sub_1800056F0(&v8);
  return (unsigned int)v5;
}
