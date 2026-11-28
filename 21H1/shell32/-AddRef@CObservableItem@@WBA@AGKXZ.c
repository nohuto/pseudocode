/*
 * XREFs of ?AddRef@CObservableItem@@WBA@AGKXZ @ 0x699B0260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CObservableItem::AddRef(int a1)
{
  return CObservableItem::AddRef((CObservableItem *)(a1 - 16));
}
