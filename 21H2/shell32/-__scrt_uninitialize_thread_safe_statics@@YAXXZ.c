/*
 * XREFs of ?__scrt_uninitialize_thread_safe_statics@@YAXXZ @ 0x180114B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __scrt_uninitialize_thread_safe_statics(void)
{
  DeleteCriticalSection(&stru_1807014F8);
  if ( hHandle )
    CloseHandle(hHandle);
}
