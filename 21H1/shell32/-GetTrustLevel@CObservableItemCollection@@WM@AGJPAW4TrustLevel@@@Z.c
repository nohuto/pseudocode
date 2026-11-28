/*
 * XREFs of ?GetTrustLevel@CObservableItemCollection@@WM@AGJPAW4TrustLevel@@@Z @ 0x699B06B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObservableItemCollection::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CPropertyChangedEventArgs::GetTrustLevel((CPropertyChangedEventArgs *)(a1 - 12), a2);
}
