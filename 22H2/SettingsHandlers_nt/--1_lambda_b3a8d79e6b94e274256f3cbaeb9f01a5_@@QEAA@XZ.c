/*
 * XREFs of ??1_lambda_b3a8d79e6b94e274256f3cbaeb9f01a5_@@QEAA@XZ @ 0x18004D0F4
 * Callers:
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$10 @ 0x18022EE5C (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$10.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$13 @ 0x18022EE6E (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$13.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$31 @ 0x18022EED1 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$31.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$34 @ 0x18022EEE3 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$34.c)
 *     _SystemSettings::DataModel::CLunarCalendarLanguageSetting::SetValue_::_1_::dtor$4 @ 0x180236618 (_SystemSettings--DataModel--CLunarCalendarLanguageSetting--SetValue_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CLunarCalendarLanguageSetting::SetValue_::_1_::dtor$7 @ 0x18023662A (_SystemSettings--DataModel--CLunarCalendarLanguageSetting--SetValue_--_1_--dtor$7.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync_::_1_::dtor$3 @ 0x18023E04A (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--SaveSettingsAsync_--_1_--d.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync_::_1_::dtor$6 @ 0x18023E05C (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--SaveSettingsA_ea_18023E05C.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsCacheAsync_::_1_::dtor$3 @ 0x18023E0AD (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--SaveSettingsC_ea_18023E0AD.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsCacheAsync_::_1_::dtor$6 @ 0x18023E0BF (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--SaveSettingsC_ea_18023E0BF.c)
 *     _wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2 @ 0x18023E38D (_wil--cloud_store--load_async_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$2.c)
 *     _wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$5 @ 0x18023E39F (_wil--cloud_store--load_async_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$5.c)
 *     _wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$2 @ 0x18023E44D (_wil--cloud_store--load_async_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$2.c)
 *     _wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$5 @ 0x18023E45F (_wil--cloud_store--load_async_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall _lambda_b3a8d79e6b94e274256f3cbaeb9f01a5_::~_lambda_b3a8d79e6b94e274256f3cbaeb9f01a5_(
        _lambda_b3a8d79e6b94e274256f3cbaeb9f01a5_ *this)
{
  wil::cloud_store::~cloud_store(this);
}
