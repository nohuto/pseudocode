/*
 * XREFs of __vsnprintf_l @ 0x6997CEB8
 * Callers:
 *     __vsnprintf @ 0x6997CEEB (__vsnprintf.c)
 * Callees:
 *     ___local_stdio_printf_options @ 0x6997B971 (___local_stdio_printf_options.c)
 *     __o___stdio_common_vsprintf @ 0x6997CD1E (__o___stdio_common_vsprintf.c)
 */

int __cdecl _vsnprintf_l(
        char *const Buffer,
        const size_t BufferCount,
        const char *const Format,
        const _locale_t Locale,
        va_list ArgList)
{
  int result; // eax

  __local_stdio_printf_options();
  result = _o___stdio_common_vsprintf();
  if ( result < 0 )
    return -1;
  return result;
}
