/*
 * XREFs of ___local_stdio_printf_options @ 0x6997B971
 * Callers:
 *     initialize_printf_standard_rounding @ 0x6997B960 (initialize_printf_standard_rounding.c)
 *     initialize_legacy_wide_specifiers @ 0x6997BA10 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x6997BA40 (initialize_msvcrt_compatibility.c)
 *     __vsprintf_s_l @ 0x6997C512 (__vsprintf_s_l.c)
 *     ___scrt_initialize_default_local_stdio_options @ 0x6997C931 (___scrt_initialize_default_local_stdio_options.c)
 *     __vsnwprintf_l @ 0x6997CDDA (__vsnwprintf_l.c)
 *     __vscwprintf_l @ 0x6997CE2A (__vscwprintf_l.c)
 *     __vsnprintf_l @ 0x6997CEB8 (__vsnprintf_l.c)
 *     __vsnprintf_s_l @ 0x6997CF08 (__vsnprintf_s_l.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl __local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
