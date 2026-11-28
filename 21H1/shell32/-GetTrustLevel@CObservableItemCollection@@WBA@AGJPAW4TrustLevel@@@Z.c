/*
 * XREFs of ?GetTrustLevel@CObservableItemCollection@@WBA@AGJPAW4TrustLevel@@@Z @ 0x699B0650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObservableItemCollection::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CPropertyChangedEventArgs::GetTrustLevel((CPropertyChangedEventArgs *)(a1 - 16), a2);
}
