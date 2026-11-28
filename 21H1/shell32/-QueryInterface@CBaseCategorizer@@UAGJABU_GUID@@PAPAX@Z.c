/*
 * XREFs of ?QueryInterface@CBaseCategorizer@@UAGJABU_GUID@@PAPAX@Z @ 0x69A835E0
 * Callers:
 *     ?QueryInterface@CBaseCategorizer@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AA270 (-QueryInterface@CBaseCategorizer@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBaseCategorizer@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA280 (-QueryInterface@CBaseCategorizer@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBaseCategorizer::QueryInterface(CBaseCategorizer *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CBaseCategorizer::QueryInterface'::`2'::qit, riid, ppv);
}
