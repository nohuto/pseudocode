/*
 * XREFs of ?QueryInterface@CBitBucket@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBitBucket::QueryInterface(int a1, IID *a2, void **a3)
{
  return CBitBucket::QueryInterface((CBitBucket *)(a1 - 4), a2, a3);
}
