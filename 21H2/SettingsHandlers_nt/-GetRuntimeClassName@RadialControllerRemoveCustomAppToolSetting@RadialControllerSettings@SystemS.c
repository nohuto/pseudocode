/*
 * XREFs of ?GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180190240
 * Callers:
 *     ?GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180190900 (-GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSet_ea_180190900.c)
 *     ?GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180190910 (-GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSet_ea_180190910.c)
 *     ?GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180190920 (-GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSet_ea_180190920.c)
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
