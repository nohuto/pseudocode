/*
 * XREFs of ?AddRef@CPropertyControlBase@@WBM@AGKXZ @ 0x699A85D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CPropertyControlBase::AddRef(int a1)
{
  return CIconListControl::AddRef((CIconListControl *)(a1 - 28));
}
