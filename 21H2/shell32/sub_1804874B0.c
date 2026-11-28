/*
 * XREFs of sub_1804874B0 @ 0x1804874B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180486D80 @ 0x180486D80 (sub_180486D80.c)
 *     sub_180486EF8 @ 0x180486EF8 (sub_180486EF8.c)
 *     sub_180487070 @ 0x180487070 (sub_180487070.c)
 */

__int64 sub_1804874B0()
{
  __int64 result; // rax

  result = sub_180486D80();
  if ( (int)result >= 0 )
  {
    result = sub_180486EF8();
    if ( (int)result >= 0 )
      return sub_180487070();
  }
  return result;
}
