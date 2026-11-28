/*
 * XREFs of ?QueryInterface@CCommandFolder@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AFEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCommandFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCommandFolder::QueryInterface((CCommandFolder *)(a1 - 20), a2, a3);
}
