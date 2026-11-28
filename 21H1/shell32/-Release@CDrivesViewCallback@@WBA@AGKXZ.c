/*
 * XREFs of ?Release@CDrivesViewCallback@@WBA@AGKXZ @ 0x699AE370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CDrivesViewCallback::Release(int a1)
{
  return CCDBurnFolderViewCB::Release((CCDBurnFolderViewCB *)(a1 - 16));
}
