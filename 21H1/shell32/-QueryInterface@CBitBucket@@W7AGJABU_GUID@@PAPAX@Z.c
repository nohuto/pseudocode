/*
 * XREFs of ?QueryInterface@CBitBucket@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AC620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBitBucket::QueryInterface(int a1, IID *a2, void **a3)
{
  return CBitBucket::QueryInterface((CBitBucket *)(a1 - 8), a2, a3);
}
