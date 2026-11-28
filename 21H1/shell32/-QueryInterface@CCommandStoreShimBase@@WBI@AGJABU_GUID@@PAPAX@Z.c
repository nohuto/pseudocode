/*
 * XREFs of ?QueryInterface@CCommandStoreShimBase@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AD7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCommandStoreShimBase::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCommandStoreShimBase::QueryInterface((CCommandStoreShimBase *)(a1 - 24), a2, a3);
}
