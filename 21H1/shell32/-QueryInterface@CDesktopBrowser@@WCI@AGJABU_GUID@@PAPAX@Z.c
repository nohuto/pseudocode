/*
 * XREFs of ?QueryInterface@CDesktopBrowser@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699B3270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDesktopBrowser::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDesktopBrowser::QueryInterface((CDesktopBrowser *)(a1 - 40), a2, a3);
}
