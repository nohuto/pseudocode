/*
 * XREFs of sub_18000ECB0 @ 0x18000ECB0
 * Callers:
 *     sub_1800045C0 @ 0x1800045C0 (sub_1800045C0.c)
 *     sub_18000E490 @ 0x18000E490 (sub_18000E490.c)
 *     sub_18000E768 @ 0x18000E768 (sub_18000E768.c)
 *     sub_1800562B8 @ 0x1800562B8 (sub_1800562B8.c)
 *     sub_180087BD0 @ 0x180087BD0 (sub_180087BD0.c)
 *     sub_1800A6BD0 @ 0x1800A6BD0 (sub_1800A6BD0.c)
 *     sub_18012306C @ 0x18012306C (sub_18012306C.c)
 *     sub_1801298CC @ 0x1801298CC (sub_1801298CC.c)
 *     sub_18024AD94 @ 0x18024AD94 (sub_18024AD94.c)
 *     sub_1802A69B8 @ 0x1802A69B8 (sub_1802A69B8.c)
 *     sub_1802A82E0 @ 0x1802A82E0 (sub_1802A82E0.c)
 *     sub_1802A8EF0 @ 0x1802A8EF0 (sub_1802A8EF0.c)
 *     sub_1802B3274 @ 0x1802B3274 (sub_1802B3274.c)
 *     sub_1804149A0 @ 0x1804149A0 (sub_1804149A0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18000ECB0(_WORD *a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( a1 )
    return *a1 == 46;
  return result;
}
