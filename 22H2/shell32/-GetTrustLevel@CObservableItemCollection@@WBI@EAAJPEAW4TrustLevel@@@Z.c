/*
 * XREFs of ?GetTrustLevel@CObservableItemCollection@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x180159580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItemCollection::GetTrustLevel(__int64 a1, unsigned int *a2)
{
  return CCopyMoveToItem::GetFlags((CCopyMoveToItem *)(a1 - 24), a2);
}
