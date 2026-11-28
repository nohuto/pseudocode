/*
 * XREFs of ?QueryInterface@CItemKeyArray@@UAGJABU_GUID@@PAPAX@Z @ 0x69AC3970
 * Callers:
 *     ?QueryInterface@CItemKeyArray@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AB940 (-QueryInterface@CItemKeyArray@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CItemKeyArray::QueryInterface(CItemKeyArray *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CItemKeyArray::QueryInterface'::`2'::qit, riid, ppv);
}
