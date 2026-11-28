/*
 * XREFs of ??4?$ComPtr@VCEdgeInvoker@@@WRL@Microsoft@@QAEAAV012@PAVCEdgeInvoker@@@Z @ 0x103D3706
 * Callers:
 *     ?_SetHoverTimer@CEdgeInvoker@@IAEXXZ @ 0x103D3C26 (-_SetHoverTimer@CEdgeInvoker@@IAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__stdcall Microsoft::WRL::ComPtr<CEdgeInvoker>::operator=(int a1)
{
  int v1; // eax

  v1 = CEdgeInvoker::s_spTimerInstance;
  if ( CEdgeInvoker::s_spTimerInstance != a1 )
  {
    if ( a1 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
      v1 = CEdgeInvoker::s_spTimerInstance;
    }
    CEdgeInvoker::s_spTimerInstance = a1;
    if ( v1 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return &CEdgeInvoker::s_spTimerInstance;
}
