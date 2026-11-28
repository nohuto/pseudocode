/*
 * XREFs of ?QueryInterface@CDesktopBrowser@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B3200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDesktopBrowser::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDesktopBrowser::QueryInterface((CDesktopBrowser *)(a1 - 8), a2, a3);
}
