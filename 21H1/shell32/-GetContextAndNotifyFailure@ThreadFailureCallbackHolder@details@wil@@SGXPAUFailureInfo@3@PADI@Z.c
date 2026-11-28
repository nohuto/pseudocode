/*
 * XREFs of ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SGXPAUFailureInfo@3@PADI@Z @ 0x69961A7E
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YGXPAUFailureInfo@2@PADI@Z @ 0x699619B0 (-GetContextAndNotifyFailure@details@wil@@YGXPAUFailureInfo@2@PADI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetLocal@?$ThreadLocalStorage@PAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QAEPAPAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x6992226C (-GetLocal@-$ThreadLocalStorage@PAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QAE.c)
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SG_NPAUFailureInfo@3@PAV123@PADI@Z @ 0x69A1DE71 (-GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SG_NPAUFailureInfo@3@PAV123@PADI@Z.c)
 */

void __userpurge wil::details::ThreadFailureCallbackHolder::GetContextAndNotifyFailure(
        struct wil::FailureInfo *a1@<edx>,
        int a2@<ecx>,
        struct wil::FailureInfo *a3,
        char *a4,
        unsigned int a5)
{
  char v6; // bl
  DWORD *Local; // esi
  bool ThreadContext; // al
  int v9; // ecx
  DWORD v10; // eax
  char v11; // al
  char *v12; // [esp+0h] [ebp-18h]
  unsigned int v13; // [esp+4h] [ebp-14h]
  bool v14; // [esp+Ch] [ebp-Ch]
  DWORD v15; // [esp+10h] [ebp-8h]

  v6 = 0;
  v14 = 0;
  *(_BYTE *)a1 = 0;
  if ( wil::details::g_pThreadFailureCallbacks )
    Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(0);
  else
    Local = 0;
  if ( Local && *Local )
  {
    *(_BYTE *)a1 = 0;
    ThreadContext = wil::details::ThreadFailureCallbackHolder::GetThreadContext(a1, a3, v12, v13);
    v9 = a2;
    if ( ThreadContext )
      *(_DWORD *)(a2 + 40) = a1;
    v10 = *Local;
    v15 = *Local;
    do
    {
      v11 = (***(int (__thiscall ****)(_DWORD, int))(v10 + 4))(*(_DWORD *)(v10 + 4), v9);
      v9 = a2;
      v6 |= v11;
      v14 = v6;
      v10 = *(_DWORD *)(v15 + 8);
      v15 = v10;
    }
    while ( v10 );
  }
  if ( wil::details::g_pfnTelemetryCallback )
    wil::details::g_pfnTelemetryCallback(v14, (const struct wil::FailureInfo *)a2);
}
