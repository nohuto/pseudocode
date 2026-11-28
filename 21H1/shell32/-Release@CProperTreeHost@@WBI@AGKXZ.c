/*
 * XREFs of ?Release@CProperTreeHost@@WBI@AGKXZ @ 0x699A8880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CProperTreeHost::Release(int a1)
{
  return COtherUsersBarrierPage::Release((COtherUsersBarrierPage *)(a1 - 24));
}
