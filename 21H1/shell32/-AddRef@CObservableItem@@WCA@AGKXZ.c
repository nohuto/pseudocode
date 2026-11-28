/*
 * XREFs of ?AddRef@CObservableItem@@WCA@AGKXZ @ 0x699B02A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CObservableItem::AddRef(int a1)
{
  return CObservableItem::AddRef((CObservableItem *)(a1 - 32));
}
