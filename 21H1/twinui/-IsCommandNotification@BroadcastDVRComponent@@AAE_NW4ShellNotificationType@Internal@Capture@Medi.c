/*
 * XREFs of ?IsCommandNotification@BroadcastDVRComponent@@AAE_NW4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x101DAE7F
 * Callers:
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUHWND__@@K_NPA_NPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DD116 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@.c)
 * Callees:
 *     <none>
 */

bool __stdcall BroadcastDVRComponent::IsCommandNotification(int a1)
{
  return a1 == 14
      || a1 == 15
      || a1 == 16
      || a1 == 17
      || a1 == 18
      || a1 == 19
      || a1 == 20
      || a1 == 21
      || a1 == 22
      || a1 == 23;
}
