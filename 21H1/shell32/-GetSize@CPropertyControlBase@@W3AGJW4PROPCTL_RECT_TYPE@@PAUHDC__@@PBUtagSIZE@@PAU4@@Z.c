/*
 * XREFs of ?GetSize@CPropertyControlBase@@W3AGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x699ACA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPropertyControlBase::GetSize(int a1, unsigned int a2, HDC a3, LONG *a4, LONG *a5)
{
  return CPropertyControlBase::GetSize(a1 - 4, a2, a3, a4, a5);
}
