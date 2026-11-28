/*
 * XREFs of ?QueryInterface@CCommandFolder@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AFED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCommandFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCommandFolder::QueryInterface((CCommandFolder *)(a1 - 4), a2, a3);
}
