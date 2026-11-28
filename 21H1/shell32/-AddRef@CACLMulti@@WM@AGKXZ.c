/*
 * XREFs of ?AddRef@CACLMulti@@WM@AGKXZ @ 0x699AEB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CACLMulti::AddRef(int a1)
{
  return CACLMulti::AddRef((CACLMulti *)(a1 - 12));
}
