/*
 * XREFs of ?GetLocal@?$ThreadLocalStorage@PAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QAEPAPAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x6992226C
 * Callers:
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QAEXXZ @ 0x69922074 (-StartActivity@ExtractIconW@IconCacheTelemetry@@QAEXXZ.c)
 *     ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SGXPAUFailureInfo@3@PADI@Z @ 0x69961A7E (-GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SGXPAUFailureInfo@3@PADI@Z.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YGPAXKI@Z @ 0x69981CCE (-ProcessHeapAlloc@details@wil@@YGPAXKI@Z.c)
 */

DWORD *__stdcall wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(char a1)
{
  int v1; // esi
  DWORD CurrentThreadId; // edi
  volatile signed __int32 *v3; // ebx
  _DWORD *i; // eax
  DWORD *v5; // eax
  signed __int32 v6; // edx
  wil::details *v8; // [esp+0h] [ebp-10h]
  unsigned int v9; // [esp+4h] [ebp-Ch]
  unsigned int v10; // [esp+8h] [ebp-8h]

  v1 = wil::details::g_pThreadFailureCallbacks;
  CurrentThreadId = GetCurrentThreadId();
  v3 = (volatile signed __int32 *)(v1 + 4 * (CurrentThreadId % 0xA));
  for ( i = (_DWORD *)*v3; i; i = (_DWORD *)i[1] )
  {
    if ( *i == CurrentThreadId )
      return i + 2;
  }
  if ( !a1 )
    return 0;
  v5 = (DWORD *)wil::details::ProcessHeapAlloc(v8, v9, v10);
  if ( !v5 )
    return 0;
  v5[1] = 0;
  v5[2] = 0;
  *v5 = CurrentThreadId;
  do
  {
    v6 = *v3;
    v5[1] = *v3;
  }
  while ( _InterlockedCompareExchange(v3, (signed __int32)v5, v6) != v6 );
  return v5 + 2;
}
