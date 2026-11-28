/*
 * XREFs of ?StartFlow@CShareFlow@@UAGJPAUIImmersiveMonitor@@PAUHWND__@@@Z @ 0x1037C400
 * Callers:
 *     <none>
 * Callees:
 *     ?_BaseStartFlowHelper@CFlowBase@@IAEJPAUIImmersiveMonitor@@PAUHWND__@@_NABU_GUID@@@Z @ 0x1037A490 (-_BaseStartFlowHelper@CFlowBase@@IAEJPAUIImmersiveMonitor@@PAUHWND__@@_NABU_GUID@@@Z.c)
 */

int __fastcall CShareFlow::StartFlow(bool a1, int a2, CShareFlow *this, struct IImmersiveMonitor *a4, HWND a5)
{
  return CFlowBase::_BaseStartFlowHelper((CShareFlow *)((char *)this + 12), a4, a5, a1, &stru_10090A50);
}
