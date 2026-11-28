/*
 * XREFs of WlNotificationClientDestroy @ 0x140031164
 * Callers:
 *     WinMain @ 0x14000FC80 (WinMain.c)
 * Callees:
 *     <none>
 */

NTSTATUS WlNotificationClientDestroy()
{
  NTSTATUS result; // eax

  result = RtlDeleteCriticalSection(&g_HungNotificationListLock);
  if ( hEventLog )
  {
    result = DeregisterEventSource((HANDLE)hEventLog);
    hEventLog = 0LL;
  }
  return result;
}
