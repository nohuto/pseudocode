/*
 * XREFs of ?QueryInterface@CNewItemCommand@@UAGJABU_GUID@@PAPAX@Z @ 0x698EE260
 * Callers:
 *     ?QueryInterface@CNewItemCommand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AC390 (-QueryInterface@CNewItemCommand@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CNewItemCommand::QueryInterface(CNewItemCommand *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CNewItemCommand::QueryInterface'::`2'::qit, riid, ppv);
}
