/*
 * XREFs of CancelMibChangeNotify2 @ 0x1C01ADE98
 * Callers:
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01BF5A8 (WfpUnregisterIfAddrChangeCallbacks.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall CancelMibChangeNotify2(HANDLE NotificationHandle)
{
  NTSTATUS v1; // edi

  v1 = 0;
  if ( !NotificationHandle )
    return 6;
  if ( *((_QWORD *)NotificationHandle + 2) )
    v1 = NsiDeregisterChangeNotification(&NPI_MS_IPV4_MODULEID, *((unsigned int *)NotificationHandle + 2));
  if ( *((_QWORD *)NotificationHandle + 3) )
    v1 = NsiDeregisterChangeNotification(&NPI_MS_IPV6_MODULEID, *((unsigned int *)NotificationHandle + 2));
  if ( *((_QWORD *)NotificationHandle + 4) )
    v1 = NsiDeregisterChangeNotification(&NPI_MS_FL6T_MODULEID, *((unsigned int *)NotificationHandle + 2));
  if ( *((_QWORD *)NotificationHandle + 5) )
    v1 = NsiDeregisterChangeNotification(&NPI_MS_NDIS_MODULEID, *((unsigned int *)NotificationHandle + 2));
  if ( *((_QWORD *)NotificationHandle + 6) )
    v1 = -1073741822;
  ExFreePoolWithTag(NotificationHandle, 0x70614C4Eu);
  return v1;
}
