/*
 * XREFs of ?GetTrustLevel@CObservableItem@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x1801595B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItem::GetTrustLevel(__int64 a1, unsigned int *a2)
{
  return CCopyMoveToItem::GetFlags((CCopyMoveToItem *)(a1 - 48), a2);
}
