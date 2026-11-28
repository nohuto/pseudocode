/*
 * XREFs of ?QueryInterface@CDefView@@WEE@AGJABU_GUID@@PAPAX@Z @ 0x699A9560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefView::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 68), a2, a3);
}
