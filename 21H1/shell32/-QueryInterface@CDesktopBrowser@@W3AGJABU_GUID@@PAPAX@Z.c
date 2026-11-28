/*
 * XREFs of ?QueryInterface@CDesktopBrowser@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B31F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDesktopBrowser::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDesktopBrowser::QueryInterface((CDesktopBrowser *)(a1 - 4), a2, a3);
}
