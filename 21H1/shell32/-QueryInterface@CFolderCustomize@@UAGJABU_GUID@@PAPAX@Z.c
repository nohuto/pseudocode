/*
 * XREFs of ?QueryInterface@CFolderCustomize@@UAGJABU_GUID@@PAPAX@Z @ 0x69AAD780
 * Callers:
 *     ?QueryInterface@CFolderCustomize@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AAE10 (-QueryInterface@CFolderCustomize@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFolderCustomize::QueryInterface(CFolderCustomize *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D104, riid, ppv);
}
