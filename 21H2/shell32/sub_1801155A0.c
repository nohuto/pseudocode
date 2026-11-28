/*
 * XREFs of sub_1801155A0 @ 0x1801155A0
 * Callers:
 *     sub_1800AF33C @ 0x1800AF33C (sub_1800AF33C.c)
 * Callees:
 *     sub_180113CAC @ 0x180113CAC (sub_180113CAC.c)
 *     _o___stdio_common_vswprintf @ 0x1801153EA (_o___stdio_common_vswprintf.c)
 */

__int64 sub_1801155A0()
{
  __int64 result; // rax

  sub_180113CAC();
  result = o___stdio_common_vswprintf();
  if ( (int)result < 0 )
    return 0xFFFFFFFFLL;
  return result;
}
