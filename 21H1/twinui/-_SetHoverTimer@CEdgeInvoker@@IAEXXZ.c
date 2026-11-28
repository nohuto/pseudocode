/*
 * XREFs of ?_SetHoverTimer@CEdgeInvoker@@IAEXXZ @ 0x103D3C26
 * Callers:
 *     ?v_ObservedMouseMove@CTaskbarInvoker@@MAEXUtagPOINT@@@Z @ 0x10238490 (-v_ObservedMouseMove@CTaskbarInvoker@@MAEXUtagPOINT@@@Z.c)
 *     ?v_ObservedMouseMove@CTitleBarInvoker@@MAEXUtagPOINT@@@Z @ 0x102385D0 (-v_ObservedMouseMove@CTitleBarInvoker@@MAEXUtagPOINT@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@VCEdgeInvoker@@@WRL@Microsoft@@QAEAAV012@PAVCEdgeInvoker@@@Z @ 0x103D3706 (--4-$ComPtr@VCEdgeInvoker@@@WRL@Microsoft@@QAEAAV012@PAVCEdgeInvoker@@@Z.c)
 */

void __thiscall CEdgeInvoker::_SetHoverTimer(CEdgeInvoker *this)
{
  UINT_PTR v2; // [esp-Ch] [ebp-10h]
  void (__cdecl *v3)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-4h]

  Microsoft::WRL::ComPtr<CEdgeInvoker>::operator=((int)this);
  HIDWORD(v2) = *((_DWORD *)this + 10);
  LODWORD(v2) = CEdgeInvoker::s_nHoverTimerId;
  LODWORD(CEdgeInvoker::s_nHoverTimerId) = SetTimer(0, v2, (UINT)CEdgeInvoker::s_TimerProc, v3);
}
