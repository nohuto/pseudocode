/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::InternalResumeRT @ 0x1803697C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18000C9F8 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     CSafeElementProxy::InvokeAsync__lambda_80c69f48724afa59190fadebbc055f5f___ @ 0x1803687B8 (CSafeElementProxy--InvokeAsync__lambda_80c69f48724afa59190fadebbc055f5f___.c)
 *     ?_RetrieveAppCommands@SettingsController@@AEAAJXZ @ 0x18036A288 (-_RetrieveAppCommands@SettingsController@@AEAAJXZ.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::InternalResumeRT(
        __int64 a1)
{
  struct HDCONTEXT__ *v2; // r8
  CSafeElementProxy *v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  SettingsController::_RetrieveAppCommands(*(SettingsController **)(a1 + 72));
  v3 = *(CSafeElementProxy **)(a1 + 72);
  if ( !*((_BYTE *)v3 + 234) )
  {
    v5 = *(_QWORD *)(a1 + 72);
    CSafeElementProxy::InvokeAsync__lambda_80c69f48724afa59190fadebbc055f5f___((__int64)v3, &v5, v2);
    v3 = *(CSafeElementProxy **)(a1 + 72);
  }
  CSafeElementProxy::Release(v3);
  return 0LL;
}
