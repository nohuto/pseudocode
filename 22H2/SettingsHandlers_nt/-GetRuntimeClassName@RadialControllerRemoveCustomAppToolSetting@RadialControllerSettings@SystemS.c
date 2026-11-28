/*
 * XREFs of ?GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18018F460
 * Callers:
 *     ?GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18018FB20 (-GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSet_ea_18018FB20.c)
 *     ?GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18018FB30 (-GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSet_ea_18018FB30.c)
 *     ?GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18018FB40 (-GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSet_ea_18018FB40.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::GetRuntimeClassName(
        SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.RadialControllerRemoveCustomAppToolSetting", 0x43u, a2);
}
