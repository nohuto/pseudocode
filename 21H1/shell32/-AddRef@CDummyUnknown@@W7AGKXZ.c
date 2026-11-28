/*
 * XREFs of ?AddRef@CDummyUnknown@@W7AGKXZ @ 0x699A8AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDummyUnknown::AddRef(int a1)
{
  return CISFMenuCallback::AddRef((CISFMenuCallback *)(a1 - 8));
}
