/*
 * XREFs of vsnprintf_0 @ 0x180115644
 * Callers:
 *     sub_1803D399C @ 0x1803D399C (sub_1803D399C.c)
 * Callees:
 *     sub_180113CAC @ 0x180113CAC (sub_180113CAC.c)
 *     _o___stdio_common_vsprintf @ 0x1801153D2 (_o___stdio_common_vsprintf.c)
 */

int __cdecl vsnprintf_0(char *DstBuf, size_t MaxCount, const char *Format, va_list ArgList)
{
  int result; // eax

  sub_180113CAC();
  result = o___stdio_common_vsprintf();
  if ( result < 0 )
    return -1;
  return result;
}
