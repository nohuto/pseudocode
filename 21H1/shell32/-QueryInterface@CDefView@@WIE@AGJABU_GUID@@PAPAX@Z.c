/*
 * XREFs of ?QueryInterface@CDefView@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699A95F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefView::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 132), a2, a3);
}
