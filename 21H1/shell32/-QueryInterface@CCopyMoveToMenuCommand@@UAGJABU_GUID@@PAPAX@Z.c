/*
 * XREFs of ?QueryInterface@CCopyMoveToMenuCommand@@UAGJABU_GUID@@PAPAX@Z @ 0x698E4220
 * Callers:
 *     ?QueryInterface@CRibbonDeleteCommand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA6B0 (-QueryInterface@CRibbonDeleteCommand@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCopyMoveToMenuCommand::QueryInterface(CCopyMoveToMenuCommand *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CCopyMoveToMenuCommand::QueryInterface'::`2'::qit, riid, ppv);
}
