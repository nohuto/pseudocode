/*
 * XREFs of ___scrt_get_dyn_tls_init_callback @ 0x6997C94E
 * Callers:
 *     dllmain_crt_process_attach @ 0x6997BAB5 (dllmain_crt_process_attach.c)
 * Callees:
 *     <none>
 */

void *__scrt_get_dyn_tls_init_callback()
{
  return &__dyn_tls_init_callback;
}
