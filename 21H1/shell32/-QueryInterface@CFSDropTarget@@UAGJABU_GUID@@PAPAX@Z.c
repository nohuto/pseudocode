/*
 * XREFs of ?QueryInterface@CFSDropTarget@@UAGJABU_GUID@@PAPAX@Z @ 0x698E7500
 * Callers:
 *     ?QueryInterface@CFSDropTarget@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B2050 (-QueryInterface@CFSDropTarget@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFSDropTarget@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B2060 (-QueryInterface@CFSDropTarget@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFSDropTarget::QueryInterface(CFSDropTarget *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_698075E0, riid, ppv);
}
