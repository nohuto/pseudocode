/*
 * XREFs of ?GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18018A1F0
 * Callers:
 *     ?GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18018FAF0 (-GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@W.c)
 *     ?GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18018FB40 (-GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@Syst_ea_18018FB40.c)
 *     ?GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18018FBA0 (-GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@Syst_ea_18018FBA0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::GetRuntimeClassName(
        SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.RadialControllerRemoveAppSetting", 0x39u, a2);
}
