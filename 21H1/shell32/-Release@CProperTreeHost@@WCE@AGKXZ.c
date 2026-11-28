/*
 * XREFs of ?Release@CProperTreeHost@@WCE@AGKXZ @ 0x699B19E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CProperTreeHost::Release(int a1)
{
  return COtherUsersBarrierPage::Release((COtherUsersBarrierPage *)(a1 - 36));
}
