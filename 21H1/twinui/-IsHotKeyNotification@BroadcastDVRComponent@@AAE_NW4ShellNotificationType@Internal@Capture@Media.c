/*
 * XREFs of ?IsHotKeyNotification@BroadcastDVRComponent@@AAE_NW4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x101DAFA0
 * Callers:
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUHWND__@@K_NPA_NPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DD116 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@.c)
 * Callees:
 *     <none>
 */

bool __stdcall BroadcastDVRComponent::IsHotKeyNotification(int a1)
{
  return a1 == 5 || a1 == 6 || a1 == 7 || a1 == 8 || a1 == 4 || a1 == 9 || a1 == 10 || a1 == 11;
}
