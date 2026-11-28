/*
 * XREFs of ?IsMobilityCenterEnabledWithOverride@@YGHH@Z @ 0x698F801D
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@@PAK@Z @ 0x699456B0 (-GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@.c)
 *     ?TaskCondEval_IsMobilityCenterEnabled@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFD0D0 (-TaskCondEval_IsMobilityCenterEnabled@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 * Callees:
 *     ?IsLaptop@@YGHXZ @ 0x698F8079 (-IsLaptop@@YGHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall IsMobilityCenterEnabledWithOverride()
{
  HKEY phkResult; // [esp+0h] [ebp-8h] BYREF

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
