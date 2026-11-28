/*
 * XREFs of ?QueryInterface@CCommandStoreShimBase@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AD7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCommandStoreShimBase::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCommandStoreShimBase::QueryInterface((CCommandStoreShimBase *)(a1 - 16), a2, a3);
}
