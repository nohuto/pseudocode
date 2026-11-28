/*
 * XREFs of ?AddRef@CProperTreeModule@@W3AGKXZ @ 0x699A8840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CProperTreeModule::AddRef(int a1)
{
  return COtherUsersBarrierPage::Release((COtherUsersBarrierPage *)(a1 - 4));
}
