/*
 * XREFs of ?QueryInterface@CMergedFldrContextMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x69B64C10
 * Callers:
 *     ?QueryInterface@CMergedFldrContextMenu@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AE590 (-QueryInterface@CMergedFldrContextMenu@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMergedFldrContextMenu::QueryInterface(CMergedFldrContextMenu *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CMergedFldrContextMenu::QueryInterface'::`2'::qit, riid, ppv);
}
