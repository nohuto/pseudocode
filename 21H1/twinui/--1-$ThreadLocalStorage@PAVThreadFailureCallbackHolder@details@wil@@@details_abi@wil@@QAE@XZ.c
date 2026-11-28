/*
 * XREFs of ??1?$ThreadLocalStorage@PAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QAE@XZ @ 0x100A0CB2
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks__ @ 0x1017C4D0 (wil--details--_dynamic_atexit_destructor_for__g_threadFailureCallbacks__.c)
 * Callees:
 *     <none>
 */

void wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::~ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>()
{
  int *v0; // esi
  int v1; // edi
  HANDLE ProcessHeap; // eax
  void *v3; // [esp-8h] [ebp-14h]

  v0 = (int *)&wil::details::g_threadFailureCallbacks;
  if ( &wil::details::g_threadFailureCallbacks != (_UNKNOWN *)&Windows::Internal::Details::_git )
  {
    do
    {
      v1 = *v0;
      while ( v1 )
      {
        v3 = (void *)v1;
        v1 = *(_DWORD *)(v1 + 4);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v3);
      }
      *v0++ = 0;
    }
    while ( v0 != &Windows::Internal::Details::_git );
  }
}
