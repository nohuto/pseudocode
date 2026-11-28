/*
 * XREFs of ?OnCancelled@CItemCollectionSink@@UAGJXZ @ 0x69AA8A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemCollectionSink::OnCancelled(HANDLE *this)
{
  SetEvent(this[7]);
  this[8] = (HANDLE)-2147023673;
  return 0;
}
