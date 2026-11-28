/*
 * XREFs of __scrt_is_ucrt_dll_in_use @ 0x180227E9C
 * Callers:
 *     __scrt_acquire_startup_lock @ 0x1802275DC (__scrt_acquire_startup_lock.c)
 *     __scrt_dllmain_after_initialize_c @ 0x18022761C (__scrt_dllmain_after_initialize_c.c)
 *     __scrt_dllmain_exception_filter @ 0x1802276C0 (__scrt_dllmain_exception_filter.c)
 *     __scrt_dllmain_uninitialize_c @ 0x180227728 (__scrt_dllmain_uninitialize_c.c)
 *     __scrt_initialize_onexit_tables @ 0x1802277CC (__scrt_initialize_onexit_tables.c)
 *     __scrt_release_startup_lock @ 0x180227924 (__scrt_release_startup_lock.c)
 * Callees:
 *     <none>
 */

_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}
