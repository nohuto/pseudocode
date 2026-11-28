/*
 * XREFs of swscanf_s @ 0x180149DB0
 * Callers:
 *     ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x18017CFF4 (-UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ.c)
 *     ?PointerCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1802ADFF4 (-PointerCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     __local_stdio_scanf_options @ 0x1801487C4 (__local_stdio_scanf_options.c)
 *     _o___stdio_common_vswscanf_0 @ 0x180149A76 (_o___stdio_common_vswscanf_0.c)
 */

int swscanf_s(const wchar_t *const Buffer, const wchar_t *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_scanf_options();
  return o___stdio_common_vswscanf_0(*v4 | 1, Buffer, 0xFFFFFFFFFFFFFFFFuLL, Format, 0LL, va);
}
