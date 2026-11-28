/*
 * XREFs of sub_18003A80C @ 0x18003A80C
 * Callers:
 *     sub_18003D340 @ 0x18003D340 (sub_18003D340.c)
 * Callees:
 *     sub_180018454 @ 0x180018454 (sub_180018454.c)
 *     sub_18003B9DC @ 0x18003B9DC (sub_18003B9DC.c)
 *     sub_18003BAC4 @ 0x18003BAC4 (sub_18003BAC4.c)
 */

__int64 __fastcall sub_18003A80C(__int64 a1, _QWORD *a2, void **a3)
{
  _QWORD *v3; // rbx
  void *v5; // rdi
  __int64 v6; // rdx
  _QWORD *v7; // r9
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v10[4]; // [rsp+38h] [rbp-20h] BYREF

  v3 = *(_QWORD **)a1;
  v5 = *a3;
  v10[0] = *a2;
  v6 = v3[1];
  if ( v6 == v3[3] && (int)sub_180018454(v3, v6 + 1) < 0 )
  {
    if ( v5 )
      sub_18003BAC4(v5);
  }
  else
  {
    v7 = (_QWORD *)(*v3 + 8 * v3[1]++);
    if ( v7 )
      *v7 = v5;
  }
  v9 = 0LL;
  sub_18003B9DC(*(_QWORD *)(a1 + 8), 0LL, v10, &v9);
  return 1LL;
}
