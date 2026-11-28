/*
 * XREFs of ?AddRef@CACLMulti@@W7AGKXZ @ 0x699AEAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CACLMulti::AddRef(int a1)
{
  return CACLMulti::AddRef((CACLMulti *)(a1 - 8));
}
