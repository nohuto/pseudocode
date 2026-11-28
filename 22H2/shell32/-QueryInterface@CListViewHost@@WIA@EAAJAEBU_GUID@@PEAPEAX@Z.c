/*
 * XREFs of ?QueryInterface@CListViewHost@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CListViewHost::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CListViewHost::QueryInterface((CListViewHost *)(a1 - 128), a2, a3);
}
