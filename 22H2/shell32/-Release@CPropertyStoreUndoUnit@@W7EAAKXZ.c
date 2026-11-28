/*
 * XREFs of ?Release@CPropertyStoreUndoUnit@@W7EAAKXZ @ 0x180154670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CPropertyStoreUndoUnit::Release(__int64 a1)
{
  return COpenWithExplorerCommandEnumerator::Release((COpenWithExplorerCommandEnumerator *)(a1 - 8));
}
