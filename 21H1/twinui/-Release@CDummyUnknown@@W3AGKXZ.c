/*
 * XREFs of ?Release@CDummyUnknown@@W3AGKXZ @ 0x1015EAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CDummyUnknown::Release(int a1)
{
  return CDummyUnknown::Release((CDummyUnknown *)(a1 - 4));
}
