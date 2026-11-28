/*
 * XREFs of ?GetTrustLevel@CObservableItemCollection@@WBM@AGJPAW4TrustLevel@@@Z @ 0x699B06C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObservableItemCollection::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CPropertyChangedEventArgs::GetTrustLevel((CPropertyChangedEventArgs *)(a1 - 28), a2);
}
