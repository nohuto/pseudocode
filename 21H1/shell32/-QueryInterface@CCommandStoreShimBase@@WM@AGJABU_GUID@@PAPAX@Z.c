/*
 * XREFs of ?QueryInterface@CCommandStoreShimBase@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AD7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCommandStoreShimBase::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCommandStoreShimBase::QueryInterface((CCommandStoreShimBase *)(a1 - 12), a2, a3);
}
