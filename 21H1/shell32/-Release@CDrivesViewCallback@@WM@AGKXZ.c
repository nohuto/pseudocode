/*
 * XREFs of ?Release@CDrivesViewCallback@@WM@AGKXZ @ 0x699AE380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CDrivesViewCallback::Release(int a1)
{
  return CCDBurnFolderViewCB::Release((CCDBurnFolderViewCB *)(a1 - 12));
}
