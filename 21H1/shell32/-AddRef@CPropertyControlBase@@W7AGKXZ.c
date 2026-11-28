/*
 * XREFs of ?AddRef@CPropertyControlBase@@W7AGKXZ @ 0x699A85B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CPropertyControlBase::AddRef(int a1)
{
  return CIconListControl::AddRef((CIconListControl *)(a1 - 8));
}
