/*
 * XREFs of ?QueryInterface@CDesktopBrowser@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B3280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDesktopBrowser::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDesktopBrowser::QueryInterface((CDesktopBrowser *)(a1 - 12), a2, a3);
}
