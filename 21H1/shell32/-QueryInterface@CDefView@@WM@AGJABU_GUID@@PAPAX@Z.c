/*
 * XREFs of ?QueryInterface@CDefView@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699A96E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefView::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 12), a2, a3);
}
