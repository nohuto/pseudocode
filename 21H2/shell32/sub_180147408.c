/*
 * XREFs of sub_180147408 @ 0x180147408
 * Callers:
 *     sub_1801412C0 @ 0x1801412C0 (sub_1801412C0.c)
 * Callees:
 *     sub_1800C61CC @ 0x1800C61CC (sub_1800C61CC.c)
 *     sub_18014763C @ 0x18014763C (sub_18014763C.c)
 */

char __fastcall sub_180147408(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  __int64 v5; // rdx
  char v6; // al

  v2 = a1[1];
  if ( a1[2] < v2 )
  {
    v6 = 1;
  }
  else
  {
    v5 = 2 * v2;
    if ( !v2 )
      v5 = 10LL;
    v6 = sub_18014763C(a1, v5);
  }
  if ( !v6 )
    return 0;
  sub_1800C61CC(*a1 + 160LL * a1[2]++, a2);
  return 1;
}
