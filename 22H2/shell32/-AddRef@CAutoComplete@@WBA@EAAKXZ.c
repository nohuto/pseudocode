/*
 * XREFs of ?AddRef@CAutoComplete@@WBA@EAAKXZ @ 0x1801555D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoComplete::AddRef(__int64 a1)
{
  return CPublishedItem::AddRef((CPublishedItem *)(a1 - 16));
}
