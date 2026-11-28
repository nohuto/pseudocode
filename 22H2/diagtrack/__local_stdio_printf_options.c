/*
 * XREFs of __local_stdio_printf_options @ 0x18014906C
 * Callers:
 *     initialize_printf_standard_rounding @ 0x180149050 (initialize_printf_standard_rounding.c)
 *     initialize_legacy_wide_specifiers @ 0x180149080 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x1801490C0 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18014A204 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x18014A4C0 (_vsnwprintf.c)
 *     vswprintf_s @ 0x18014A528 (vswprintf_s.c)
 *     _vscwprintf @ 0x18014A58C (_vscwprintf.c)
 *     swprintf_s @ 0x18014A5DC (swprintf_s.c)
 *     _scwprintf @ 0x18014A634 (_scwprintf.c)
 *     _vsnprintf_s @ 0x18014A738 (_vsnprintf_s.c)
 *     sprintf_s @ 0x18014A7A8 (sprintf_s.c)
 *     _snprintf @ 0x18014A800 (_snprintf.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
