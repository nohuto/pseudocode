/*
 * XREFs of ?QueryInterface@CFolder2Shim@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B1CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolder2Shim::QueryInterface(int a1, IID *a2, void **a3)
{
  return CFolder2Shim::QueryInterface((CFolder2Shim *)(a1 - 4), a2, a3);
}
