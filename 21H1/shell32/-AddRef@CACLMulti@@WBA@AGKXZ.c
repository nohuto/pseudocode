/*
 * XREFs of ?AddRef@CACLMulti@@WBA@AGKXZ @ 0x699AEAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CACLMulti::AddRef(int a1)
{
  return CACLMulti::AddRef((CACLMulti *)(a1 - 16));
}
