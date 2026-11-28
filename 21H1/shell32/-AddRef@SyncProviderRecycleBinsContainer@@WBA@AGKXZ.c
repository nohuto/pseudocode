/*
 * XREFs of ?AddRef@SyncProviderRecycleBinsContainer@@WBA@AGKXZ @ 0x699A8860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall SyncProviderRecycleBinsContainer::AddRef(int a1)
{
  return COtherUsersBarrierPage::Release((COtherUsersBarrierPage *)(a1 - 16));
}
