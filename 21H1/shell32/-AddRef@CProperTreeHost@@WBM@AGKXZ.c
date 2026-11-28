/*
 * XREFs of ?AddRef@CProperTreeHost@@WBM@AGKXZ @ 0x699B19D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CProperTreeHost::AddRef(int a1)
{
  return COtherUsersBarrierPage::Release((COtherUsersBarrierPage *)(a1 - 28));
}
