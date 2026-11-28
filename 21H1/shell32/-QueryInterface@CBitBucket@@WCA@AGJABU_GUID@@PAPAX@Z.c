/*
 * XREFs of ?QueryInterface@CBitBucket@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AC670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBitBucket::QueryInterface(int a1, IID *a2, void **a3)
{
  return CBitBucket::QueryInterface((CBitBucket *)(a1 - 32), a2, a3);
}
