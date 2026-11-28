/*
 * XREFs of ?QueryInterface@CFindExtensionsMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x69AD6E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFindExtensionsMenu::QueryInterface(CFindExtensionsMenu *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69827428, riid, ppv);
}
