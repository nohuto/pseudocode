/*
 * XREFs of ?QueryInterface@CFolderItemVerb@@UAGJABU_GUID@@PAPAX@Z @ 0x69CC7FB0
 * Callers:
 *     ?QueryInterface@CFolderItemVerb@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B4370 (-QueryInterface@CFolderItemVerb@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderItemVerb@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B4380 (-QueryInterface@CFolderItemVerb@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFolderItemVerb::QueryInterface(CFolderItemVerb *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E830, riid, ppv);
}
