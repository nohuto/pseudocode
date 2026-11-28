/*
 * XREFs of ?QueryInterface@CSparseCallback@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AAA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSparseCallback::QueryInterface(int a1, IID *a2, void **a3)
{
  return CSparseCallback::QueryInterface((CSparseCallback *)(a1 - 4), a2, a3);
}
