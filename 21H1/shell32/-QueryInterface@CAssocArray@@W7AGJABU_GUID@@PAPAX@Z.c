/*
 * XREFs of ?QueryInterface@CAssocArray@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B2270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocArray::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAssocArray::QueryInterface((CAssocArray *)(a1 - 8), a2, a3);
}
