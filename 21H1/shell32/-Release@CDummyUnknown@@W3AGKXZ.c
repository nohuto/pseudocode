/*
 * XREFs of ?Release@CDummyUnknown@@W3AGKXZ @ 0x699A8D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDummyUnknown::Release(int a1)
{
  return CDummyUnknown::Release((CDummyUnknown *)(a1 - 4));
}
