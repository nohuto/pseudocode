/*
 * XREFs of ?v_ShutdownServices@CNotificationManager@@MAEJPAUIProfferService@@@Z @ 0x102FE060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CNotificationManager::v_ShutdownServices(CNotificationManager *this, struct IProfferService *a2)
{
  int Buffer; // [esp+4h] [ebp-4h] BYREF

  Buffer = 0;
  RtlPublishWnfStateData(WNF_WPN_USER_PLATFORM_READY, 0, &Buffer, 4u, 0);
  RtlPublishWnfStateData(WNF_WPN_USER_IN_SESSION_PLATFORM_READY, 0, 0, 0, 0);
  return 0;
}
