/*
 * XREFs of __local_stdio_printf_options @ 0x18014878C
 * Callers:
 *     initialize_printf_standard_rounding @ 0x180148770 (initialize_printf_standard_rounding.c)
 *     initialize_legacy_wide_specifiers @ 0x1801487A0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x1801487E0 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x180149924 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x180149BE0 (_vsnwprintf.c)
 *     vswprintf_s @ 0x180149C48 (vswprintf_s.c)
 *     _vscwprintf @ 0x180149CAC (_vscwprintf.c)
 *     swprintf_s @ 0x180149CFC (swprintf_s.c)
 *     _scwprintf @ 0x180149D54 (_scwprintf.c)
 *     _vsnprintf_s @ 0x180149E58 (_vsnprintf_s.c)
 *     sprintf_s @ 0x180149EC8 (sprintf_s.c)
 *     _snprintf @ 0x180149F20 (_snprintf.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
