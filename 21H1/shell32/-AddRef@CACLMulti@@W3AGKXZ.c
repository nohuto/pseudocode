/*
 * XREFs of ?AddRef@CACLMulti@@W3AGKXZ @ 0x699AEAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CACLMulti::AddRef(int a1)
{
  return CACLMulti::AddRef((CACLMulti *)(a1 - 4));
}
