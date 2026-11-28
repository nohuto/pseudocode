/*
 * XREFs of ?Release@CFolder2Shim@@W3AGKXZ @ 0x699B1D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFolder2Shim::Release(int a1)
{
  return CFolder2Shim::Release((CFolder2Shim *)(a1 - 4));
}
