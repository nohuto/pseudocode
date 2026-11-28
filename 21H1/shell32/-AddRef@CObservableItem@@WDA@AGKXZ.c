/*
 * XREFs of ?AddRef@CObservableItem@@WDA@AGKXZ @ 0x699B02E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CObservableItem::AddRef(int a1)
{
  return CObservableItem::AddRef((CObservableItem *)(a1 - 48));
}
