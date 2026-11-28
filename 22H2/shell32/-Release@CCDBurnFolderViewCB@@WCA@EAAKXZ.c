/*
 * XREFs of ?Release@CCDBurnFolderViewCB@@WCA@EAAKXZ @ 0x180157410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CCDBurnFolderViewCB::Release(__int64 a1)
{
  return CDrivesViewCallback::Release((CDrivesViewCallback *)(a1 - 32));
}
