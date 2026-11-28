/*
 * XREFs of ?QueryInterface@CExecuteCommandBase@@UAGJABU_GUID@@PAPAX@Z @ 0x69A1EF30
 * Callers:
 *     ?QueryInterface@CExecuteCommandBase@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A8530 (-QueryInterface@CExecuteCommandBase@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExecuteCommandBase@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699A8540 (-QueryInterface@CExecuteCommandBase@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExecuteCommandBase@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699A8550 (-QueryInterface@CExecuteCommandBase@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CExecuteCommandBase::QueryInterface(CExecuteCommandBase *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CExecuteCommandBase::QueryInterface'::`2'::qit, riid, ppv);
}
