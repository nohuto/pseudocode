/*
 * XREFs of ?QueryInterface@CCommandFolder@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AFF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCommandFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCommandFolder::QueryInterface((CCommandFolder *)(a1 - 12), a2, a3);
}
