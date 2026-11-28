/*
 * XREFs of sub_18032DF8C @ 0x18032DF8C
 * Callers:
 *     sub_18033239C @ 0x18033239C (sub_18033239C.c)
 * Callees:
 *     sub_1804932C4 @ 0x1804932C4 (sub_1804932C4.c)
 */

void __fastcall sub_18032DF8C(__int64 a1, double a2, double a3, double *a4)
{
  double v5; // xmm0_8

  v5 = sub_1804932C4(*(_QWORD *)(a1 + 2096));
  if ( v5 <= a3 )
    v5 = a3;
  if ( a2 <= v5 )
    v5 = a2;
  *a4 = v5;
}
