/*
 * XREFs of ?Release@CDrivesViewCallback@@WCI@AGKXZ @ 0x699B2480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CDrivesViewCallback::Release(int a1)
{
  return CCDBurnFolderViewCB::Release((CCDBurnFolderViewCB *)(a1 - 40));
}
