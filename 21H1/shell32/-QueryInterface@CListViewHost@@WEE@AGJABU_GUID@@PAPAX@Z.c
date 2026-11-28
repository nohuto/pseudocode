/*
 * XREFs of ?QueryInterface@CListViewHost@@WEE@AGJABU_GUID@@PAPAX@Z @ 0x699B1F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CListViewHost::QueryInterface(int a1, IID *a2, void **a3)
{
  return CListViewHost::QueryInterface((CListViewHost *)(a1 - 68), a2, a3);
}
