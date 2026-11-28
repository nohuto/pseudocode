/*
 * XREFs of sub_1804932C4 @ 0x1804932C4
 * Callers:
 *     sub_18032DEE0 @ 0x18032DEE0 (sub_18032DEE0.c)
 *     sub_18032DF8C @ 0x18032DF8C (sub_18032DF8C.c)
 *     sub_180330808 @ 0x180330808 (sub_180330808.c)
 *     sub_180333820 @ 0x180333820 (sub_180333820.c)
 *     sub_180336CB0 @ 0x180336CB0 (sub_180336CB0.c)
 *     sub_18033B798 @ 0x18033B798 (sub_18033B798.c)
 * Callees:
 *     sub_18049335C @ 0x18049335C (sub_18049335C.c)
 */

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_1804932C4(__int64 a1, double a2)
{
  __int128 v2; // xmm0

  if ( *(_BYTE *)(a1 + 96) )
  {
    *(double *)(a1 + 80) = a2;
    *(_BYTE *)(a1 + 96) = 0;
  }
  else
  {
    *(double *)&v2 = sub_18049335C();
    *(_OWORD *)&a2 = v2;
  }
  return *(__m128 *)&a2;
}
