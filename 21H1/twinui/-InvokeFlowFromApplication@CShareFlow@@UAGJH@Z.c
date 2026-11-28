/*
 * XREFs of ?InvokeFlowFromApplication@CShareFlow@@UAGJH@Z @ 0x1037C340
 * Callers:
 *     <none>
 * Callees:
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IAEJPAUHWND__@@ABU_GUID@@@Z @ 0x1037A227 (-_BaseInvokeFlowFromApplication@CFlowBase@@IAEJPAUHWND__@@ABU_GUID@@@Z.c)
 */

int __thiscall CShareFlow::InvokeFlowFromApplication(const struct _GUID *ecx0, CShareFlow *this, HWND a3)
{
  int v3; // esi

  v3 = CFlowBase::_BaseInvokeFlowFromApplication((CShareFlow *)((char *)this + 8), a3, ecx0);
  if ( v3 >= 0 && WinSqmIsOptedIn() )
    WinSqmIncrementDWORD(0, 11241, 1);
  return v3;
}
