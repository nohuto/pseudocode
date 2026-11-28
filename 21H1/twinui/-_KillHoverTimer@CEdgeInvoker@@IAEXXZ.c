/*
 * XREFs of ?_KillHoverTimer@CEdgeInvoker@@IAEXXZ @ 0x103D3BEA
 * Callers:
 *     ?v_ObservedMouseMove@CTaskbarInvoker@@MAEXUtagPOINT@@@Z @ 0x10238490 (-v_ObservedMouseMove@CTaskbarInvoker@@MAEXUtagPOINT@@@Z.c)
 *     ?v_ObservedMouseMove@CTitleBarInvoker@@MAEXUtagPOINT@@@Z @ 0x102385D0 (-v_ObservedMouseMove@CTitleBarInvoker@@MAEXUtagPOINT@@@Z.c)
 *     ?SetSite@CEdgeInvoker@@UAGJPAUIUnknown@@@Z @ 0x103D3AC0 (-SetSite@CEdgeInvoker@@UAGJPAUIUnknown@@@Z.c)
 *     ?s_TimerProc@CEdgeInvoker@@KGXPAUHWND__@@IIK@Z @ 0x103D3D60 (-s_TimerProc@CEdgeInvoker@@KGXPAUHWND__@@IIK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __usercall CEdgeInvoker::_KillHoverTimer(unsigned int a1@<esi>)
{
  int v2; // ecx

  if ( (_DWORD)CEdgeInvoker::s_nHoverTimerId )
  {
    KillTimer(0, __PAIR64__(a1, CEdgeInvoker::s_nHoverTimerId));
    v2 = CEdgeInvoker::s_spTimerInstance;
    LODWORD(CEdgeInvoker::s_nHoverTimerId) = 0;
    if ( CEdgeInvoker::s_spTimerInstance )
    {
      CEdgeInvoker::s_spTimerInstance = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
    }
  }
}
