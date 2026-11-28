/*
 * XREFs of __scrt_initialize_thread_safe_statics @ 0x6997C560
 * Callers:
 *     <none>
 * Callees:
 *     ___scrt_initialize_onexit_tables @ 0x6997C30D (___scrt_initialize_onexit_tables.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 *     __scrt_initialize_thread_safe_statics_platform_specific @ 0x6997C5A6 (__scrt_initialize_thread_safe_statics_platform_specific.c)
 *     ___scrt_fastfail @ 0x6997C954 (___scrt_fastfail.c)
 */

int _scrt_initialize_thread_safe_statics()
{
  _scrt_initialize_thread_safe_statics_platform_specific();
  if ( !__scrt_initialize_onexit_tables(0) )
  {
    __scrt_fastfail(7);
    __debugbreak();
  }
  atexit(_scrt_uninitialize_thread_safe_statics);
  return 0;
}
