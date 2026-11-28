/*
 * XREFs of ?QueryInterface@CAssocHandlerInvoker@@UAGJABU_GUID@@PAPAX@Z @ 0x69AB9E00
 * Callers:
 *     ?QueryInterface@CAssocHandlerInvoker@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AB730 (-QueryInterface@CAssocHandlerInvoker@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAssocHandlerInvoker::QueryInterface(CAssocHandlerInvoker *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69827358, riid, ppv);
}
