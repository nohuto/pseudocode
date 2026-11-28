/*
 * XREFs of ?QueryInterface@CAssocArray@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocArray::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAssocArray::QueryInterface((CAssocArray *)(a1 - 4), a2, a3);
}
