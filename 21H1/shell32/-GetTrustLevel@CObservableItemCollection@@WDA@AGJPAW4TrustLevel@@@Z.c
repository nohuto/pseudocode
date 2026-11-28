/*
 * XREFs of ?GetTrustLevel@CObservableItemCollection@@WDA@AGJPAW4TrustLevel@@@Z @ 0x699B06E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObservableItemCollection::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CPropertyChangedEventArgs::GetTrustLevel((CPropertyChangedEventArgs *)(a1 - 48), a2);
}
