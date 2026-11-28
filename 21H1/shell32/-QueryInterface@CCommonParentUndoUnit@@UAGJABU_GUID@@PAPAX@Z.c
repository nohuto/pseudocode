/*
 * XREFs of ?QueryInterface@CCommonParentUndoUnit@@UAGJABU_GUID@@PAPAX@Z @ 0x69AD23A0
 * Callers:
 *     ?QueryInterface@CCommonParentUndoUnit@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC220 (-QueryInterface@CCommonParentUndoUnit@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCommonParentUndoUnit@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AC230 (-QueryInterface@CCommonParentUndoUnit@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCommonParentUndoUnit@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AC240 (-QueryInterface@CCommonParentUndoUnit@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCommonParentUndoUnit::QueryInterface(CCommonParentUndoUnit *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CCommonParentUndoUnit::QueryInterface'::`2'::qit, riid, ppv);
}
