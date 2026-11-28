/*
 * XREFs of sub_1800E8A28 @ 0x1800E8A28
 * Callers:
 *     sub_1800E89A4 @ 0x1800E89A4 (sub_1800E89A4.c)
 *     sub_18028D348 @ 0x18028D348 (sub_18028D348.c)
 * Callees:
 *     sub_1800ACF80 @ 0x1800ACF80 (sub_1800ACF80.c)
 *     sub_1800E8A58 @ 0x1800E8A58 (sub_1800E8A58.c)
 */

__int64 *__fastcall sub_1800E8A28(__int64 *a1, __int64 a2)
{
  if ( a2 )
    *a1 = sub_1800E8A58(a2);
  else
    sub_1800ACF80(a1);
  return a1;
}
