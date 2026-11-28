/*
 * XREFs of ?QueryInterface@CCtrlMouseWheelHandler@@UAGJABU_GUID@@PAPAX@Z @ 0x69BAD940
 * Callers:
 *     ?QueryInterface@CCtrlMouseWheelHandler@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AF750 (-QueryInterface@CCtrlMouseWheelHandler@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCtrlMouseWheelHandler::QueryInterface(CCtrlMouseWheelHandler *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CCtrlMouseWheelHandler::QueryInterface'::`2'::qit, riid, ppv);
}
