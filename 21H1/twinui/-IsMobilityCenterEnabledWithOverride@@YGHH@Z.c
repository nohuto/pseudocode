/*
 * XREFs of ?IsMobilityCenterEnabledWithOverride@@YGHH@Z @ 0x102B9A07
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z @ 0x102BB0C1 (-_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z.c)
 * Callees:
 *     ?IsLaptop@@YGHXZ @ 0x102B99B6 (-IsLaptop@@YGHXZ.c)
 */

int __thiscall IsMobilityCenterEnabledWithOverride(HKEY this)
{
  HKEY phkResult; // [esp+0h] [ebp-4h] BYREF

  phkResult = this;
  if ( !`IsMobilityCenterEnabledWithOverride'::`2'::bChecked )
  {
    `IsMobilityCenterEnabledWithOverride'::`2'::bChecked = 1;
    if ( GetSystemMetrics(67)
      || (`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1, !IsLaptop())
      || (`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1, SHWindowsPolicy(POLID_NoMobilityCenter))
      || (`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1,
          RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\explorer\\ControlPanel\\NameSpace\\{5ea4f148-308c-46d7-98a9-49041b1dd468}",
            0,
            1u,
            &phkResult)) )
    {
      `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 0;
    }
    else
    {
      RegCloseKey(phkResult);
    }
  }
  return `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled;
}
