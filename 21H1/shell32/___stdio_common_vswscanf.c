/*
 * XREFs of ___stdio_common_vswscanf @ 0x6997CD30
 * Callers:
 *     __vswscanf_s_l @ 0x6997CE72 (__vswscanf_s_l.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl __stdio_common_vswscanf(
        unsigned __int64 Options,
        const wchar_t *Buffer,
        size_t BufferCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return ___stdio_common_vswscanf(Options, Buffer, BufferCount, Format, Locale, ArgList);
}
