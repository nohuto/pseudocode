/*
 * XREFs of ?SetFont@CPropertyControlBase@@W3AGJPAUHFONT__@@@Z @ 0x699A87E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPropertyControlBase::SetFont(int a1, HFONT a2)
{
  return CPropertyControlBase::SetFont((HWND *)(a1 - 4), a2);
}
