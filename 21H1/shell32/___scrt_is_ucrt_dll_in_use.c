/*
 * XREFs of ___scrt_is_ucrt_dll_in_use @ 0x6997CCD8
 * Callers:
 *     ___scrt_acquire_startup_lock @ 0x6997C1D3 (___scrt_acquire_startup_lock.c)
 *     ___scrt_dllmain_after_initialize_c @ 0x6997C207 (___scrt_dllmain_after_initialize_c.c)
 *     ___scrt_dllmain_exception_filter @ 0x6997C26C (___scrt_dllmain_exception_filter.c)
 *     ___scrt_dllmain_uninitialize_c @ 0x6997C2A2 (___scrt_dllmain_uninitialize_c.c)
 *     ___scrt_initialize_onexit_tables @ 0x6997C30D (___scrt_initialize_onexit_tables.c)
 *     ___scrt_release_startup_lock @ 0x6997C43F (___scrt_release_startup_lock.c)
 * Callees:
 *     <none>
 */

BOOL __scrt_is_ucrt_dll_in_use()
{
  return __scrt_ucrt_dll_is_in_use != 0;
}
