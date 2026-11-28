/*
 * XREFs of ?QueryInterface@CDefView@@WLA@AGJABU_GUID@@PAPAX@Z @ 0x699A96A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefView::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 176), a2, a3);
}
