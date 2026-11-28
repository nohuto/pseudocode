/*
 * XREFs of ?GetTrustLevel@CObservableItemCollection@@WCM@AGJPAW4TrustLevel@@@Z @ 0x699B06D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObservableItemCollection::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CPropertyChangedEventArgs::GetTrustLevel((CPropertyChangedEventArgs *)(a1 - 44), a2);
}
