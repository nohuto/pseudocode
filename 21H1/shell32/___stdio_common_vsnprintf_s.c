/*
 * XREFs of ___stdio_common_vsnprintf_s @ 0x6997CD18
 * Callers:
 *     __vsnprintf_s_l @ 0x6997CF08 (__vsnprintf_s_l.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl __stdio_common_vsnprintf_s(
        unsigned __int64 Options,
        char *Buffer,
        size_t BufferCount,
        size_t MaxCount,
        const char *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return ___stdio_common_vsnprintf_s(Options, Buffer, BufferCount, MaxCount, Format, Locale, ArgList);
}
