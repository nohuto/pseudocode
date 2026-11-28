/*
 * XREFs of ?Release@CDummyUnknown@@W7AGKXZ @ 0x1015EB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CDummyUnknown::Release(int a1)
{
  return CDummyUnknown::Release((CDummyUnknown *)(a1 - 8));
}
