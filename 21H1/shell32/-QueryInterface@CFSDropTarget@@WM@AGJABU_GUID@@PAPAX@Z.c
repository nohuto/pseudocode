/*
 * XREFs of ?QueryInterface@CFSDropTarget@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B2060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFSDropTarget::QueryInterface(int a1, IID *a2, void **a3)
{
  return CFSDropTarget::QueryInterface((CFSDropTarget *)(a1 - 12), a2, a3);
}
