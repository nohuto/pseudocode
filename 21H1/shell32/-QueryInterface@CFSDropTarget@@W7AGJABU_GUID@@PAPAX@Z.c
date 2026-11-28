/*
 * XREFs of ?QueryInterface@CFSDropTarget@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B2050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFSDropTarget::QueryInterface(int a1, IID *a2, void **a3)
{
  return CFSDropTarget::QueryInterface((CFSDropTarget *)(a1 - 8), a2, a3);
}
