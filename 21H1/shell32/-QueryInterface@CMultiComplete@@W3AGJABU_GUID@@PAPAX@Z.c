/*
 * XREFs of ?QueryInterface@CMultiComplete@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMultiComplete::QueryInterface(int a1, IID *a2, void **a3)
{
  return CMultiComplete::QueryInterface((CMultiComplete *)(a1 - 4), a2, a3);
}
