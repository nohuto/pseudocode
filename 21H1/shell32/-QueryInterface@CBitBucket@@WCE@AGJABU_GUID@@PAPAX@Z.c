/*
 * XREFs of ?QueryInterface@CBitBucket@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699AC680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBitBucket::QueryInterface(int a1, IID *a2, void **a3)
{
  return CBitBucket::QueryInterface((CBitBucket *)(a1 - 36), a2, a3);
}
