/*
 * XREFs of __local_stdio_scanf_options @ 0x180226388
 * Callers:
 *     swscanf @ 0x180226398 (swscanf.c)
 *     initialize_legacy_wide_specifiers @ 0x180226DA0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x180226DD0 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x180227AE0 (__scrt_initialize_default_local_stdio_options.c)
 *     swscanf_s @ 0x180228280 (swscanf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}
