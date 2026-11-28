/*
 * XREFs of ?Release@CProperTreeModuleInner@@WBE@AGKXZ @ 0x699A8870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CProperTreeModuleInner::Release(int a1)
{
  return COtherUsersBarrierPage::Release((COtherUsersBarrierPage *)(a1 - 20));
}
