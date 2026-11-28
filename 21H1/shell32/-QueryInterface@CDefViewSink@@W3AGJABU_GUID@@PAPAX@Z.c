/*
 * XREFs of ?QueryInterface@CDefViewSink@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A9760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefViewSink::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefViewSink::QueryInterface((CDefViewSink *)(a1 - 4), a2, a3);
}
