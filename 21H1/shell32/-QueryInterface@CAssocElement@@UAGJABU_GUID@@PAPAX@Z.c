/*
 * XREFs of ?QueryInterface@CAssocElement@@UAGJABU_GUID@@PAPAX@Z @ 0x698E7D20
 * Callers:
 *     ?QueryInterface@CAssocElement@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A9D20 (-QueryInterface@CAssocElement@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAssocElement::QueryInterface(CAssocElement *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CAssocElement::QueryInterface'::`2'::qit, riid, ppv);
}
