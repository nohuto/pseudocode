/*
 * XREFs of ?AddRef@CRegTreeOptions@@W3AGKXZ @ 0x699A8AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRegTreeOptions::AddRef(int a1)
{
  return CISFMenuCallback::AddRef((CISFMenuCallback *)(a1 - 4));
}
