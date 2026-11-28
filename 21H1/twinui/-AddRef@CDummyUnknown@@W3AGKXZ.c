/*
 * XREFs of ?AddRef@CDummyUnknown@@W3AGKXZ @ 0x1015E750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDummyUnknown::AddRef(int a1)
{
  return CDummyUnknown::AddRef((CDummyUnknown *)(a1 - 4));
}
