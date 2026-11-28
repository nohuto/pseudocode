/*
 * XREFs of ?IsAppCommandNotification@BroadcastDVRComponent@@AAE_NW4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x101DAE45
 * Callers:
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUHWND__@@K_NPA_NPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DD116 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@.c)
 * Callees:
 *     <none>
 */

bool __stdcall BroadcastDVRComponent::IsAppCommandNotification(int a1)
{
  return a1 == 24 || a1 == 25 || a1 == 26 || a1 == 27 || a1 == 31 || a1 == 28 || a1 == 29 || a1 == 30;
}
