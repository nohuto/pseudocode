/*
 * XREFs of ?QueryInterface@CHWShellExecute@@UAGJABU_GUID@@PAPAX@Z @ 0x69B485E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CHWShellExecute::QueryInterface(CHWShellExecute *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D8E0, riid, ppv);
}
