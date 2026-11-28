/*
 * XREFs of ?Release@CBarrierPage@@WM@AGKXZ @ 0x699A8850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CBarrierPage::Release(int a1)
{
  return COtherUsersBarrierPage::Release((COtherUsersBarrierPage *)(a1 - 12));
}
