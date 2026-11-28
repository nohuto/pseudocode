/*
 * XREFs of ?QueryInterface@CExtractIconWForA@@UAGJABU_GUID@@PAPAX@Z @ 0x69A73680
 * Callers:
 *     ?QueryInterface@CExtractIconWForA@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A9E60 (-QueryInterface@CExtractIconWForA@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CExtractIconWForA::QueryInterface(CExtractIconWForA *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CExtractIconWForA::QueryInterface'::`2'::qit, riid, ppv);
}
