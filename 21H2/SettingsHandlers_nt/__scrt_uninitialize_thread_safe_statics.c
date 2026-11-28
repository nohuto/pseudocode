/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x18022AD80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_180345A78);
  if ( hHandle )
    CloseHandle(hHandle);
}
