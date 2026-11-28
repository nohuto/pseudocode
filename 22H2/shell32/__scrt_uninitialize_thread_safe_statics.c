/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x180114810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_1807004D8);
  if ( hHandle )
    CloseHandle(hHandle);
}
