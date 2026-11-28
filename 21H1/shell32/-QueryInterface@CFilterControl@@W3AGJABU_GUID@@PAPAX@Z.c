/*
 * XREFs of ?QueryInterface@CFilterControl@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A9B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFilterControl::QueryInterface(int a1, IID *a2, void **a3)
{
  return CFilterControl::QueryInterface((CFilterControl *)(a1 - 4), a2, a3);
}
