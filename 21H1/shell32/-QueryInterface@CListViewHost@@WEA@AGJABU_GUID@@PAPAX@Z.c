/*
 * XREFs of ?QueryInterface@CListViewHost@@WEA@AGJABU_GUID@@PAPAX@Z @ 0x699B1F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CListViewHost::QueryInterface(int a1, IID *a2, void **a3)
{
  return CListViewHost::QueryInterface((CListViewHost *)(a1 - 64), a2, a3);
}
