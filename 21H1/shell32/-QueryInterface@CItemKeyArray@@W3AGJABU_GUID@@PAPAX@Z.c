/*
 * XREFs of ?QueryInterface@CItemKeyArray@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AB940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemKeyArray::QueryInterface(int a1, IID *a2, void **a3)
{
  return CItemKeyArray::QueryInterface((CItemKeyArray *)(a1 - 4), a2, a3);
}
