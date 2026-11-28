/*
 * XREFs of ?QueryInterface@CAutoComplete@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699AF150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAutoComplete::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAutoComplete::QueryInterface((CAutoComplete *)(a1 - 28), a2, a3);
}
