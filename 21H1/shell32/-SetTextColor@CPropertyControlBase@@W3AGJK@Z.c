/*
 * XREFs of ?SetTextColor@CPropertyControlBase@@W3AGJK@Z @ 0x699A8800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPropertyControlBase::SetTextColor(int a1, unsigned int a2)
{
  return CPropertyControlBase::SetTextColor((CPropertyControlBase *)(a1 - 4), a2);
}
