/*
 * XREFs of ?GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180189310
 * Callers:
 *     ?GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18018ECF0 (-GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@_ea_18018ECF0.c)
 *     ?GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18018ED30 (-GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@_ea_18018ED30.c)
 *     ?GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18018EDA0 (-GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@_ea_18018EDA0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::GetRuntimeClassName(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.RadialControllerCustomizationSetting", 0x3Du, a2);
}
