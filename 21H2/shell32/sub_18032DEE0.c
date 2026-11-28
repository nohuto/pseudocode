/*
 * XREFs of sub_18032DEE0 @ 0x18032DEE0
 * Callers:
 *     sub_1803373C4 @ 0x1803373C4 (sub_1803373C4.c)
 *     sub_18033A29C @ 0x18033A29C (sub_18033A29C.c)
 * Callees:
 *     sub_180331A08 @ 0x180331A08 (sub_180331A08.c)
 *     sub_180493214 @ 0x180493214 (sub_180493214.c)
 *     sub_1804932C4 @ 0x1804932C4 (sub_1804932C4.c)
 */

void __fastcall sub_18032DEE0(__int64 a1, double a2, __int64 a3)
{
  double v5; // xmm7_8
  double v6; // xmm0_8

  *(_WORD *)a3 = 5;
  *(double *)(a3 + 8) = a2;
  v5 = (1.0 - sub_180331A08()) * *(double *)(a1 + 2104);
  sub_180493214(*(_QWORD *)(a1 + 2112));
  v6 = sub_1804932C4(*(_QWORD *)(a1 + 2120));
  if ( v6 <= 0.0 )
    v6 = 0.0;
  if ( v5 <= v6 )
    v6 = v5;
  *(double *)(a3 + 8) = v6;
}
