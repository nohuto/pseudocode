/*
 * XREFs of ?IsGameBarShowStartupPanelEnabled@BroadcastDVRComponent@@AAE_NXZ @ 0x101DAEC3
 * Callers:
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUHWND__@@K_NPA_NPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DD116 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 */

bool __thiscall BroadcastDVRComponent::IsGameBarShowStartupPanelEnabled(BroadcastDVRComponent *this)
{
  int pvData; // [esp+0h] [ebp-4h] BYREF
  unsigned int *savedregs; // [esp+4h] [ebp+0h]

  SHRegGetDWORD(
    L"Software\\Microsoft\\GameBar",
    HKEY_CURRENT_USER,
    (const WCHAR *)&stru_1007A498,
    &pvData,
    (const unsigned __int16 *)1,
    savedregs);
  return pvData != 0;
}
