/*
 * XREFs of EdppNotifyEnterpriseFileCleanup @ 0x1C028BC90
 * Callers:
 *     <none>
 * Callees:
 *     EfsTriggerServiceStart @ 0x1C0286D48 (EfsTriggerServiceStart.c)
 *     EfsWaitForServiceReady @ 0x1C0286DB0 (EfsWaitForServiceReady.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C0291304 (EfsNotifyEnterpriseFileCleanupClient.c)
 */

void __fastcall EdppNotifyEnterpriseFileCleanup(PVOID P)
{
  EfsTriggerServiceStart();
  if ( EfsWaitForServiceReady() >= 0 )
    EfsNotifyEnterpriseFileCleanupClient();
  ExFreePoolWithTag(P, 0x6D736645u);
}
