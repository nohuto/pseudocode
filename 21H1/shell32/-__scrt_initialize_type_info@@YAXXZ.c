/*
 * XREFs of ?__scrt_initialize_type_info@@YAXXZ @ 0x6997C919
 * Callers:
 *     dllmain_crt_process_attach @ 0x6997BAB5 (dllmain_crt_process_attach.c)
 * Callees:
 *     <none>
 */

void __cdecl __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}
