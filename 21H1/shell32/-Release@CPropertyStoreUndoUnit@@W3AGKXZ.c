/*
 * XREFs of ?Release@CPropertyStoreUndoUnit@@W3AGKXZ @ 0x699AB640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CPropertyStoreUndoUnit::Release(int a1)
{
  return CAssocListBase::Release((CAssocListBase *)(a1 - 4));
}
