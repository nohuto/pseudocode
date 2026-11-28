/*
 * XREFs of ?Release@CFolder@@WBA@AGKXZ @ 0x699B45F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFolder::Release(int a1)
{
  return CFolder::Release((CFolder *)(a1 - 16));
}
