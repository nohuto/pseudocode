/*
 * XREFs of vsnprintf @ 0x180115538
 * Callers:
 *     sub_180051E08 @ 0x180051E08 (sub_180051E08.c)
 *     sub_180087F78 @ 0x180087F78 (sub_180087F78.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800AF33C @ 0x1800AF33C (sub_1800AF33C.c)
 *     sub_1801D72EC @ 0x1801D72EC (sub_1801D72EC.c)
 *     sub_1801E4EB0 @ 0x1801E4EB0 (sub_1801E4EB0.c)
 *     sub_1802C2610 @ 0x1802C2610 (sub_1802C2610.c)
 * Callees:
 *     sub_180113CAC @ 0x180113CAC (sub_180113CAC.c)
 *     _o___stdio_common_vswprintf @ 0x1801153EA (_o___stdio_common_vswprintf.c)
 */

int __cdecl vsnprintf(char *DstBuf, size_t MaxCount, const char *Format, va_list ArgList)
{
  int result; // eax

  sub_180113CAC();
  result = o___stdio_common_vswprintf();
  if ( result < 0 )
    return -1;
  return result;
}
