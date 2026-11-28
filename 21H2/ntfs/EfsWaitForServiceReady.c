/*
 * XREFs of EfsWaitForServiceReady @ 0x1C0286DB0
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C028BC90 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x1C028BCD0 (EdppNotifyEnterpriseFileWrite.c)
 *     EfsDecryptFek @ 0x1C029018C (EfsDecryptFek.c)
 *     EfsGenerateKey @ 0x1C02902F0 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C02903D4 (GenerateDirEfs.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsWaitForServiceReady()
{
  NTSTATUS result; // eax

  if ( !Handle )
    return -1073741811;
  stru_1C00B23D0.QuadPart = -200000000LL;
  result = ZwWaitForSingleObject(Handle, 0, &stru_1C00B23D0);
  if ( result == 258 )
    return -1073741790;
  return result;
}
