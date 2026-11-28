/*
 * XREFs of ?Release@CCDBurnFolderViewCB@@WBA@EAAKXZ @ 0x1801573F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CCDBurnFolderViewCB::Release(__int64 a1)
{
  return CDrivesViewCallback::Release((CDrivesViewCallback *)(a1 - 16));
}
