/*
 * XREFs of EdppNotifyEnterpriseFileCleanup @ 0x1C0286C20
 * Callers:
 *     <none>
 * Callees:
 *     EfsTriggerServiceStart @ 0x1C0281D88 (EfsTriggerServiceStart.c)
 *     EfsWaitForServiceReady @ 0x1C0281DF0 (EfsWaitForServiceReady.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C028C18C (EfsNotifyEnterpriseFileCleanupClient.c)
 */

void __fastcall EdppNotifyEnterpriseFileCleanup(PVOID P)
{
  EfsTriggerServiceStart();
  if ( EfsWaitForServiceReady() >= 0 )
    EfsNotifyEnterpriseFileCleanupClient();
  ExFreePoolWithTag(P, 0x6D736645u);
}
