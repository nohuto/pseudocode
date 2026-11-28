/*
 * XREFs of ?QueryInterface@CFolderItemVerbs@@UAGJABU_GUID@@PAPAX@Z @ 0x69CC7FD0
 * Callers:
 *     ?QueryInterface@CFolderItemVerbs@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B4390 (-QueryInterface@CFolderItemVerbs@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderItemVerbs@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699B43A0 (-QueryInterface@CFolderItemVerbs@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderItemVerbs@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B43B0 (-QueryInterface@CFolderItemVerbs@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFolderItemVerbs::QueryInterface(CFolderItemVerbs *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E868, riid, ppv);
}
