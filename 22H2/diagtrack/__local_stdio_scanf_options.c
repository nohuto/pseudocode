/*
 * XREFs of __local_stdio_scanf_options @ 0x1801490A4
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x180149080 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x1801490C0 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18014A204 (__scrt_initialize_default_local_stdio_options.c)
 *     swscanf_s @ 0x18014A690 (swscanf_s.c)
 *     _snwscanf_s @ 0x18014A6E4 (_snwscanf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}
