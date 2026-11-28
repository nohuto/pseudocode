/*
 * XREFs of ?AddRef@CDummyUnknown@@W7AGKXZ @ 0x1015E760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDummyUnknown::AddRef(int a1)
{
  return CDummyUnknown::AddRef((CDummyUnknown *)(a1 - 8));
}
