/*
 * XREFs of ?GetTrustLevel@CItemCommandBase@@WCA@AGJPAW4TrustLevel@@@Z @ 0x699B0680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemCommandBase::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CPropertyChangedEventArgs::GetTrustLevel((CPropertyChangedEventArgs *)(a1 - 32), a2);
}
