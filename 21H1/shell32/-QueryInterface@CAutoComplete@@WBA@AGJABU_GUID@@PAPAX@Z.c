/*
 * XREFs of ?QueryInterface@CAutoComplete@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AF130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAutoComplete::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAutoComplete::QueryInterface((CAutoComplete *)(a1 - 16), a2, a3);
}
