/*
 * XREFs of ?GetTrustLevel@CObservableObjectFactory@@W3AGJPAW4TrustLevel@@@Z @ 0x699B06F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObservableObjectFactory::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CPropertyChangedEventArgs::GetTrustLevel((CPropertyChangedEventArgs *)(a1 - 4), a2);
}
