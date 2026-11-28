/*
 * XREFs of ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SGXPAUFailureInfo@3@PADI@Z @ 0x100B945A
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YGXPAUFailureInfo@2@PADI@Z @ 0x100B93C0 (-GetContextAndNotifyFailure@details@wil@@YGXPAUFailureInfo@2@PADI@Z.c)
 * Callees:
 *     ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SGX_NABUFailureInfo@2@@Z @ 0x100B9530 (-FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SGX_NABUFailureInfo@2@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SG_NPAUFailureInfo@3@PAV123@PADI@Z @ 0x1019BAB2 (-GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SG_NPAUFailureInfo@3@PAV123@PADI@Z.c)
 */

void __userpurge wil::details::ThreadFailureCallbackHolder::GetContextAndNotifyFailure(
        struct wil::FailureInfo *a1@<edx>,
        int a2@<ecx>,
        struct wil::FailureInfo *a3,
        char *a4,
        unsigned int a5)
{
  struct wil::FailureInfo *v5; // eax
  char v6; // bl
  int v7; // edi
  int v8; // esi
  DWORD CurrentThreadId; // ecx
  _DWORD *i; // esi
  int *v11; // esi
  int v12; // eax
  char *v13; // [esp+0h] [ebp-1Ch]
  unsigned int v14; // [esp+4h] [ebp-18h]
  bool v16; // [esp+14h] [ebp-8h]
  int v18; // [esp+18h] [ebp-4h]

  v5 = a1;
  v6 = 0;
  v7 = a2;
  *(_BYTE *)a1 = 0;
  v8 = wil::details::g_pThreadFailureCallbacks;
  v16 = 0;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    CurrentThreadId = GetCurrentThreadId();
    for ( i = *(_DWORD **)(v8 + 4 * (CurrentThreadId % 0xA)); ; i = (_DWORD *)i[1] )
    {
      if ( !i )
      {
        v5 = a1;
        goto LABEL_7;
      }
      if ( *i == CurrentThreadId )
        break;
    }
    v5 = a1;
    v11 = i + 2;
  }
  else
  {
LABEL_7:
    v11 = 0;
  }
  if ( v11 && *v11 )
  {
    *(_BYTE *)v5 = 0;
    if ( wil::details::ThreadFailureCallbackHolder::GetThreadContext(v5, a3, v13, v14) )
      *(_DWORD *)(v7 + 40) = a1;
    v12 = *v11;
    v18 = *v11;
    do
    {
      v6 |= (***(int (__thiscall ****)(_DWORD, int))(v12 + 4))(*(_DWORD *)(v12 + 4), a2);
      v16 = v6;
      v12 = *(_DWORD *)(v18 + 8);
      v18 = v12;
    }
    while ( v12 );
    v7 = a2;
  }
  if ( wil::details::g_pfnTelemetryCallback )
  {
    if ( wil::details::g_pfnTelemetryCallback == (wil::TraceLoggingProvider *)wil::ErrorHandlingHelpers::FallbackTelemetryCallback )
      wil::ErrorHandlingHelpers::FallbackTelemetryCallback(v16, (const struct wil::FailureInfo *)v7);
    else
      ((void (__stdcall *)(bool, const struct wil::FailureInfo *))wil::details::g_pfnTelemetryCallback)(
        v16,
        (const struct wil::FailureInfo *)v7);
  }
}
