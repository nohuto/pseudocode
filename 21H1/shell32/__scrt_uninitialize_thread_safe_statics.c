/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x6997C6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_69D437BC);
  if ( HIDWORD(stru_69D437BC.SpinCount) )
    CloseHandle((HANDLE)HIDWORD(stru_69D437BC.SpinCount));
}
