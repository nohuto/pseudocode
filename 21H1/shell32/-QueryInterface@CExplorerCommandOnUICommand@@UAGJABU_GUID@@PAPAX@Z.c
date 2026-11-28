/*
 * XREFs of ?QueryInterface@CExplorerCommandOnUICommand@@UAGJABU_GUID@@PAPAX@Z @ 0x69BBE4B0
 * Callers:
 *     ?QueryInterface@CExplorerCommandOnUICommand@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AFF20 (-QueryInterface@CExplorerCommandOnUICommand@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerCommandOnUICommand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AFF30 (-QueryInterface@CExplorerCommandOnUICommand@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CExplorerCommandOnUICommand::QueryInterface(CExplorerCommandOnUICommand *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CExplorerCommandOnUICommand::QueryInterface'::`2'::qit, riid, ppv);
}
