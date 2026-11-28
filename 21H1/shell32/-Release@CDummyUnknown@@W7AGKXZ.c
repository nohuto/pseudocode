/*
 * XREFs of ?Release@CDummyUnknown@@W7AGKXZ @ 0x699A8DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDummyUnknown::Release(int a1)
{
  return CDummyUnknown::Release((CDummyUnknown *)(a1 - 8));
}
