/*
 * XREFs of ?QueryInterface@CAssocShellElement@@UAGJABU_GUID@@PAPAX@Z @ 0x69964600
 * Callers:
 *     ?QueryInterface@CAssocShellElement@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A9D30 (-QueryInterface@CAssocShellElement@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAssocShellElement@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699A9D40 (-QueryInterface@CAssocShellElement@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAssocShellElement@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699A9D50 (-QueryInterface@CAssocShellElement@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAssocShellElement::QueryInterface(CAssocShellElement *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CAssocShellElement::QueryInterface'::`2'::qit, riid, ppv);
}
