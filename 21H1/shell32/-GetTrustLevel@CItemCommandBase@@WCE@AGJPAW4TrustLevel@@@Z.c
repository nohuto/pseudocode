/*
 * XREFs of ?GetTrustLevel@CItemCommandBase@@WCE@AGJPAW4TrustLevel@@@Z @ 0x699B0690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemCommandBase::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CPropertyChangedEventArgs::GetTrustLevel((CPropertyChangedEventArgs *)(a1 - 36), a2);
}
