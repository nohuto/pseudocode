/*
 * XREFs of ?AddRef@CCommonPlaceFolder@@WEI@EAAKXZ @ 0x180155AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::AddRef(__int64 a1)
{
  return CPublishedItemsFolder::AddRef((CPublishedItemsFolder *)(a1 - 72));
}
