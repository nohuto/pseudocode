/*
 * XREFs of ?StartFlow@CShareFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x18038F600
 * Callers:
 *     <none>
 * Callees:
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x18038CB74 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CShareFlow::StartFlow(CShareFlow *this, struct IImmersiveMonitor *a2, HWND a3, __int64 a4)
{
  return CFlowBase::_BaseStartFlowHelper((CShareFlow *)((char *)this + 24), a2, a3, a4, &stru_180521B78);
}
