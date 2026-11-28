/*
 * XREFs of ?QueryInterface@CDefView@@WNI@AGJABU_GUID@@PAPAX@Z @ 0x699A9750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefView::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 216), a2, a3);
}
