/*
 * XREFs of ?QueryInterface@CReadingPaneCallback@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B1800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CReadingPaneCallback::QueryInterface(int a1, IID *a2, void **a3)
{
  return CReadingPaneCallback::QueryInterface((CReadingPaneCallback *)(a1 - 4), a2, a3);
}
