/*
 * XREFs of ?zInternalStart@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100CD4C5
 * Callers:
 *     ?StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QAEXXZ @ 0x100CD3F9 (-StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QAEXXZ.c)
 *     ?StartActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@QAEXIPAUHMONITOR__@@ABUtagRECT@@_N@Z @ 0x101034F3 (-StartActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@QAEXIPAUHMONITOR__@@ABUtagREC.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@MonitorManagerLogging@@KGPAV1@XZ @ 0x1014414E (-Instance@MonitorManagerLogging@@KGPAV1@XZ.c)
 */

int __thiscall wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        _DWORD *this)
{
  int v2; // esi
  int result; // eax
  void (__stdcall *v4)(PSRWLOCK); // [esp+8h] [ebp-8h] BYREF
  int v5; // [esp+Ch] [ebp-4h] BYREF

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(&v5);
  v2 = this[6];
  if ( **((_DWORD **)MonitorManagerLogging::Instance() + 1) <= 5u )
  {
    *(_DWORD *)(v2 + 8) = 0;
    *(_DWORD *)(v2 + 12) = 0;
    *(_DWORD *)(v2 + 16) = 0;
    *(_DWORD *)(v2 + 20) = 0;
  }
  else
  {
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  result = v5;
  *(_DWORD *)v2 = 1;
  if ( result )
  {
    v5 = result;
    v4 = ReleaseSRWLockExclusive;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  return result;
}
