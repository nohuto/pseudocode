/*
 * XREFs of ___local_stdio_scanf_options @ 0x6997BA2F
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x6997BA10 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x6997BA40 (initialize_msvcrt_compatibility.c)
 *     ___scrt_initialize_default_local_stdio_options @ 0x6997C931 (___scrt_initialize_default_local_stdio_options.c)
 *     __vswscanf_s_l @ 0x6997CE72 (__vswscanf_s_l.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl __local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}
