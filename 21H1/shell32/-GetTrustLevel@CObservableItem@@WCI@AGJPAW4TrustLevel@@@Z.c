/*
 * XREFs of ?GetTrustLevel@CObservableItem@@WCI@AGJPAW4TrustLevel@@@Z @ 0x699B06A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObservableItem::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CPropertyChangedEventArgs::GetTrustLevel((CPropertyChangedEventArgs *)(a1 - 40), a2);
}
