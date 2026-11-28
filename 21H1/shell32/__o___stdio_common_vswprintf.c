/*
 * XREFs of __o___stdio_common_vswprintf @ 0x6997CD2A
 * Callers:
 *     __vsnwprintf_l @ 0x6997CDDA (__vsnwprintf_l.c)
 *     __vscwprintf_l @ 0x6997CE2A (__vscwprintf_l.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl _o___stdio_common_vswprintf(
        unsigned __int64 Options,
        wchar_t *Buffer,
        size_t BufferCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return ___stdio_common_vswprintf(Options, Buffer, BufferCount, Format, Locale, ArgList);
}
