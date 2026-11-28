/*
 * XREFs of EfsWaitForServiceReady @ 0x1C0281DF0
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C0286C20 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x1C0286C60 (EdppNotifyEnterpriseFileWrite.c)
 *     EfsDecryptFek @ 0x1C028B098 (EfsDecryptFek.c)
 *     EfsGenerateKey @ 0x1C028B1A4 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C028B25C (GenerateDirEfs.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsWaitForServiceReady()
{
  NTSTATUS result; // eax

  if ( !Handle )
    return -1073741811;
  stru_1C00AFF70.QuadPart = -200000000LL;
  result = ZwWaitForSingleObject(Handle, 0, &stru_1C00AFF70);
  if ( result == 258 )
    return -1073741790;
  return result;
}
