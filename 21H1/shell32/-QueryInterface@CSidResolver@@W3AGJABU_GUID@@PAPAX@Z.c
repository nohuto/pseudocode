/*
 * XREFs of ?QueryInterface@CSidResolver@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSidResolver::QueryInterface(int a1, IID *a2, void **a3)
{
  return CSidResolver::QueryInterface((CSidResolver *)(a1 - 4), a2, a3);
}
