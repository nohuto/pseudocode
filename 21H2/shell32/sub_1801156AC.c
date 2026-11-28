/*
 * XREFs of sub_1801156AC @ 0x1801156AC
 * Callers:
 *     sub_1801DFC28 @ 0x1801DFC28 (sub_1801DFC28.c)
 * Callees:
 *     sub_180113CAC @ 0x180113CAC (sub_180113CAC.c)
 *     _o___stdio_common_vsnprintf_s @ 0x1801153C6 (_o___stdio_common_vsnprintf_s.c)
 */

__int64 sub_1801156AC()
{
  __int64 result; // rax

  sub_180113CAC();
  result = o___stdio_common_vsnprintf_s();
  if ( (int)result < 0 )
    return 0xFFFFFFFFLL;
  return result;
}
