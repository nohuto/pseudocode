/*
 * XREFs of _SetNavPaneShowAllFolders@4 @ 0x69BFF2D0
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BF5260 (-InvokeCommand@CNullSpaceContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x69A44C68 (-SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z.c)
 *     _BroadcastNavPaneSettingChangeAsync@4 @ 0x69CB3AC0 (_BroadcastNavPaneSettingChangeAsync@4.c)
 */

LSTATUS __stdcall SetNavPaneShowAllFolders(unsigned __int16 *a1)
{
  LSTATUS v1; // esi
  const unsigned __int16 *v3; // [esp+0h] [ebp-4h]
  int savedregs; // [esp+4h] [ebp+0h]

  v1 = SHRegSetBOOL(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         HKEY_CURRENT_USER,
         L"NavPaneShowAllFolders",
         a1,
         v3,
         savedregs);
  if ( v1 >= 0 )
    BroadcastNavPaneSettingChangeAsync(1);
  return v1;
}
