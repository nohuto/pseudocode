/*
 * XREFs of __vsprintf_s_l @ 0x6997C512
 * Callers:
 *     _sprintf_s @ 0x6997C541 (_sprintf_s.c)
 * Callees:
 *     ___local_stdio_printf_options @ 0x6997B971 (___local_stdio_printf_options.c)
 *     __o___stdio_common_vsprintf_s @ 0x6997CD24 (__o___stdio_common_vsprintf_s.c)
 */

int __cdecl _vsprintf_s_l(
        char *const Buffer,
        const size_t BufferCount,
        const char *const Format,
        const _locale_t Locale,
        va_list ArgList)
{
  unsigned __int64 *v5; // eax
  int result; // eax

  v5 = __local_stdio_printf_options();
  result = _o___stdio_common_vsprintf_s(
             *(_DWORD *)v5,
             *((_DWORD *)v5 + 1),
             Buffer,
             BufferCount,
             HIDWORD(BufferCount),
             Format,
             Locale);
  if ( result < 0 )
    return -1;
  return result;
}
