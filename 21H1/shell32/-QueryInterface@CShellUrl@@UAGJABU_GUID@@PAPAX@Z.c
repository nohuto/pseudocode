/*
 * XREFs of ?QueryInterface@CShellUrl@@UAGJABU_GUID@@PAPAX@Z @ 0x69B453C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellUrl::QueryInterface(CShellUrl *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D890, riid, ppv);
}
