/*
 * XREFs of ?QueryInterface@CCommandStoreShimBase@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AD7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCommandStoreShimBase::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCommandStoreShimBase::QueryInterface((CCommandStoreShimBase *)(a1 - 20), a2, a3);
}
