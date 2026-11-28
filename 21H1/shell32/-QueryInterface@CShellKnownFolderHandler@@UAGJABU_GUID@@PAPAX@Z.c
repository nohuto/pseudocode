/*
 * XREFs of ?QueryInterface@CShellKnownFolderHandler@@UAGJABU_GUID@@PAPAX@Z @ 0x69B318D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellKnownFolderHandler::QueryInterface(CShellKnownFolderHandler *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D700, riid, ppv);
}
