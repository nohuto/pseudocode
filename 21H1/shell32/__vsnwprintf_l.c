/*
 * XREFs of __vsnwprintf_l @ 0x6997CDDA
 * Callers:
 *     __vsnwprintf @ 0x6997CE0D (__vsnwprintf.c)
 * Callees:
 *     ___local_stdio_printf_options @ 0x6997B971 (___local_stdio_printf_options.c)
 *     __o___stdio_common_vswprintf @ 0x6997CD2A (__o___stdio_common_vswprintf.c)
 */

int __cdecl _vsnwprintf_l(
        wchar_t *const Buffer,
        const size_t BufferCount,
        const wchar_t *const Format,
        const _locale_t Locale,
        va_list ArgList)
{
  unsigned __int64 *v5; // eax
  int result; // eax
  unsigned __int64 v7; // [esp-1Ch] [ebp-1Ch]
  va_list savedregs; // [esp+0h] [ebp+0h]

  v5 = __local_stdio_printf_options();
  HIDWORD(v7) = *((_DWORD *)v5 + 1);
  LODWORD(v7) = *(_DWORD *)v5 | 1;
  result = _o___stdio_common_vswprintf(v7, Buffer, BufferCount, Format, Locale, savedregs);
  if ( result < 0 )
    return -1;
  return result;
}
