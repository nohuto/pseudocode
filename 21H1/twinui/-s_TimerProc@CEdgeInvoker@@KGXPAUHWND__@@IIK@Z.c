/*
 * XREFs of ?s_TimerProc@CEdgeInvoker@@KGXPAUHWND__@@IIK@Z @ 0x103D3D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_KillHoverTimer@CEdgeInvoker@@IAEXXZ @ 0x103D3BEA (-_KillHoverTimer@CEdgeInvoker@@IAEXXZ.c)
 */

void __userpurge CEdgeInvoker::s_TimerProc(
        unsigned int a1@<esi>,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  int v5; // edi

  v5 = CEdgeInvoker::s_spTimerInstance;
  CEdgeInvoker::_KillHoverTimer(a1);
  (*(void (__thiscall **)(int, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v5 + 28))(v5, 0, 0, 0, 0);
}
