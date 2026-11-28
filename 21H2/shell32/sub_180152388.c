/*
 * XREFs of sub_180152388 @ 0x180152388
 * Callers:
 *     sub_1801523C8 @ 0x1801523C8 (sub_1801523C8.c)
 *     sub_180153174 @ 0x180153174 (sub_180153174.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180152388(float *a1, float *a2)
{
  return fabs(*a1 - *a2) < 0.00000023841858 && fabs(a1[1] - a2[1]) < 0.00000023841858;
}
