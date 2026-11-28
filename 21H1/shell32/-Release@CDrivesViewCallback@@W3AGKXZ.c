/*
 * XREFs of ?Release@CDrivesViewCallback@@W3AGKXZ @ 0x699AE350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CDrivesViewCallback::Release(int a1)
{
  return CCDBurnFolderViewCB::Release((CCDBurnFolderViewCB *)(a1 - 4));
}
