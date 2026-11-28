/*
 * XREFs of __local_stdio_printf_options @ 0x18020BC60
 * Callers:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z @ 0x180014094 (-StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1800FE4C8 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     initialize_printf_standard_rounding @ 0x1802257E0 (initialize_printf_standard_rounding.c)
 *     initialize_legacy_wide_specifiers @ 0x180225800 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x180225830 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x180226540 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf_s @ 0x180226C0C (_vsnwprintf_s.c)
 *     vswprintf_s @ 0x180226C7C (vswprintf_s.c)
 *     _vsnprintf_s @ 0x180226D34 (_vsnprintf_s.c)
 *     sprintf @ 0x180226DA4 (sprintf.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
