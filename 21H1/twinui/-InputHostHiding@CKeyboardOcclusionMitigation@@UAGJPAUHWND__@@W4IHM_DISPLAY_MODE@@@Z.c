/*
 * XREFs of ?InputHostHiding@CKeyboardOcclusionMitigation@@UAGJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x102AE560
 * Callers:
 *     <none>
 * Callees:
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AAE_NXZ @ 0x102AEE94 (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AAE_NXZ.c)
 */

int __stdcall CKeyboardOcclusionMitigation::InputHostHiding(int a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 132) = a3;
  CKeyboardOcclusionMitigation::_RestoreAllWindows((CKeyboardOcclusionMitigation *)(a1 - 28));
  return 0;
}
