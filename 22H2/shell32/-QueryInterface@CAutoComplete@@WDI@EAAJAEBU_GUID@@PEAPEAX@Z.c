/*
 * XREFs of ?QueryInterface@CAutoComplete@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801581E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoComplete::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAutoComplete::QueryInterface((CAutoComplete *)(a1 - 56), a2, a3);
}
