/*
 * XREFs of vswprintf_s @ 0x180149C48
 * Callers:
 *     ??$swprintf_s@$0BA@@@YAHAEAY0BA@_WPEB_WZZ @ 0x180252068 (--$swprintf_s@$0BA@@@YAHAEAY0BA@_WPEB_WZZ.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x18014878C (__local_stdio_printf_options.c)
 *     __stdio_common_vswprintf_s @ 0x180149A6A (__stdio_common_vswprintf_s.c)
 */

int __cdecl vswprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, va_list ArgList)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = _stdio_common_vswprintf_s(*v8, Buffer, BufferCount, Format, 0LL, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}
