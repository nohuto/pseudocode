/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x1802297E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_180343A78);
  if ( hHandle )
    CloseHandle(hHandle);
}
