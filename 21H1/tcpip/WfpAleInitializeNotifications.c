/*
 * XREFs of WfpAleInitializeNotifications @ 0x1C013FC68
 * Callers:
 *     WfpAleInitialize @ 0x1C012EC04 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 WfpAleInitializeNotifications()
{
  __int64 v0; // rbx
  int v1; // eax
  __int64 v2; // rcx
  __int64 v3; // rax

  v0 = 0LL;
  v1 = NetioInitializeWorkQueue(&notificationWorkQueue, WfpAlepNotificationWorkQueueRoutine, 0LL, TcpipDeviceObject);
  if ( v1 )
  {
    v3 = WfpReportSysErrorAsNtStatus(v2, (int)"WfpAleInitializeSecurityTracking", v1);
    v0 = v3;
    if ( v3 )
      WfpReportError(v3, (int)"WfpAleInitializeNotifications");
  }
  return v0;
}
