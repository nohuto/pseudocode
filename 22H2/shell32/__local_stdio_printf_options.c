/*
 * XREFs of __local_stdio_printf_options @ 0x18011392C
 * Callers:
 *     initialize_printf_standard_rounding @ 0x180113910 (initialize_printf_standard_rounding.c)
 *     initialize_legacy_wide_specifiers @ 0x1801139D0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x180113A10 (initialize_msvcrt_compatibility.c)
 *     sprintf_s @ 0x18011464C (sprintf_s.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x180114B88 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x1801151B8 (_vsnwprintf.c)
 *     _vscwprintf @ 0x180115220 (_vscwprintf.c)
 *     _vsnprintf @ 0x1801152C4 (_vsnprintf.c)
 *     _vsnprintf_s @ 0x18011532C (_vsnprintf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
