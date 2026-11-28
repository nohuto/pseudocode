/*
 * XREFs of ?QueryInterface@CBitBucket@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AC640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBitBucket::QueryInterface(int a1, IID *a2, void **a3)
{
  return CBitBucket::QueryInterface((CBitBucket *)(a1 - 20), a2, a3);
}
