/*
 * XREFs of sub_18000872C @ 0x18000872C
 * Callers:
 *     sub_1800087D0 @ 0x1800087D0 (sub_1800087D0.c)
 *     sub_180009D70 @ 0x180009D70 (sub_180009D70.c)
 *     sub_18000A410 @ 0x18000A410 (sub_18000A410.c)
 *     sub_18000A4F4 @ 0x18000A4F4 (sub_18000A4F4.c)
 *     sub_18000A9F4 @ 0x18000A9F4 (sub_18000A9F4.c)
 *     sub_18058DE40 @ 0x18058DE40 (sub_18058DE40.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018454 @ 0x180018454 (sub_180018454.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_1800207E4 @ 0x1800207E4 (sub_1800207E4.c)
 */

__int64 __fastcall sub_18000872C(_QWORD *a1, __int64 *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // rdx
  int v7; // ebp
  _QWORD *v8; // rcx
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  if ( (int)sub_1800207E4(a1, a2, a2, &v10) < 0 )
  {
    v5 = *a2;
    v10 = v5;
    sub_18001C714(&v10);
    v6 = a1[1];
    v7 = 0;
    if ( v6 != a1[3] || (v7 = sub_180018454(a1, v6 + 1), v7 >= 0) )
    {
      ++a1[1];
      v8 = (_QWORD *)(*a1 + 8LL * a1[1] - 8);
      if ( *a1 + 8LL * a1[1] != 8 )
      {
        *v8 = v5;
        sub_18001C714(v8);
      }
    }
    v4 = v7;
    sub_18001757C(&v10);
  }
  return v4;
}
