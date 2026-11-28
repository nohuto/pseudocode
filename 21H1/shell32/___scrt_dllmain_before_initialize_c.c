/*
 * XREFs of ___scrt_dllmain_before_initialize_c @ 0x6997C232
 * Callers:
 *     dllmain_crt_process_attach @ 0x6997BAB5 (dllmain_crt_process_attach.c)
 * Callees:
 *     ___scrt_initialize_onexit_tables @ 0x6997C30D (___scrt_initialize_onexit_tables.c)
 */

bool __scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)__scrt_initialize_onexit_tables(0) != 0;
}
