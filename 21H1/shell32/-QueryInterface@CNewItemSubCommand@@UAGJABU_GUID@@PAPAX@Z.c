/*
 * XREFs of ?QueryInterface@CNewItemSubCommand@@UAGJABU_GUID@@PAPAX@Z @ 0x69A9B010
 * Callers:
 *     ?QueryInterface@CExplorerCommandBase@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA6A0 (-QueryInterface@CExplorerCommandBase@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CNewItemSubCommand::QueryInterface(CNewItemSubCommand *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CNewItemSubCommand::QueryInterface'::`2'::qit, riid, ppv);
}
