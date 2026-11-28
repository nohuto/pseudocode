/*
 * XREFs of ??1_lambda_b3a8d79e6b94e274256f3cbaeb9f01a5_@@QEAA@XZ @ 0x18004D0F4
 * Callers:
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$10 @ 0x1802303FC (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$10.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$13 @ 0x18023040E (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$13.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$31 @ 0x180230471 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$31.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$34 @ 0x180230483 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$34.c)
 *     _SystemSettings::DataModel::CLunarCalendarLanguageSetting::SetValue_::_1_::dtor$4 @ 0x180237CA2 (_SystemSettings--DataModel--CLunarCalendarLanguageSetting--SetValue_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CLunarCalendarLanguageSetting::SetValue_::_1_::dtor$7 @ 0x180237CB4 (_SystemSettings--DataModel--CLunarCalendarLanguageSetting--SetValue_--_1_--dtor$7.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync_::_1_::dtor$3 @ 0x18023F6D4 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--SaveSettingsAsync_--_1_--d.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync_::_1_::dtor$6 @ 0x18023F6E6 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--SaveSettingsA_ea_18023F6E6.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsCacheAsync_::_1_::dtor$3 @ 0x18023F737 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--SaveSettingsC_ea_18023F737.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsCacheAsync_::_1_::dtor$6 @ 0x18023F749 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--SaveSettingsC_ea_18023F749.c)
 *     _wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2 @ 0x18023FA17 (_wil--cloud_store--load_async_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$2.c)
 *     _wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$5 @ 0x18023FA29 (_wil--cloud_store--load_async_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$5.c)
 *     _wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$2 @ 0x18023FAD7 (_wil--cloud_store--load_async_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$2.c)
 *     _wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$5 @ 0x18023FAE9 (_wil--cloud_store--load_async_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall _lambda_b3a8d79e6b94e274256f3cbaeb9f01a5_::~_lambda_b3a8d79e6b94e274256f3cbaeb9f01a5_(
        _lambda_b3a8d79e6b94e274256f3cbaeb9f01a5_ *this)
{
  wil::cloud_store::~cloud_store(this);
}
