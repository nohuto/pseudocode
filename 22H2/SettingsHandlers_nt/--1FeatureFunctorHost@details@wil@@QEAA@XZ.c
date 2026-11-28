/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x18004FE7C
 * Callers:
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$20 @ 0x18022EEAD (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$20.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$41 @ 0x18022EF25 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$41.c)
 *     _std::_Func_impl_no_alloc__lambda_1c1e762971aec1b5368d5fda6d3537c1__wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Do_call_::_1_::dtor$11 @ 0x18022FE5B (_std--_Func_impl_no_alloc__lambda_1c1e762971aec1b5368d5fda6d3537c1__wil--cloud_store_data_Window.c)
 *     _SystemSettings::DataModel::CLunarCalendarLanguageSetting::DoGetValueAsyncWork_::_1_::dtor$13 @ 0x1802365F4 (_SystemSettings--DataModel--CLunarCalendarLanguageSetting--DoGetValueAsyncWork_--_1_--dtor$13.c)
 *     _SystemSettings::DataModel::CLunarCalendarLanguageSetting::SetValue_::_1_::dtor$14 @ 0x180236669 (_SystemSettings--DataModel--CLunarCalendarLanguageSetting--SetValue_--_1_--dtor$14.c)
 *     _std::_Func_impl_no_alloc__lambda_8c0674bd307a6898f94f64a14cc4c0c1__wil::cloud_store_save_result_::_Do_call_::_1_::dtor$2 @ 0x180236E08 (_std--_Func_impl_no_alloc__lambda_8c0674bd307a6898f94f64a14cc4c0c1__wil--cloud_store_save_result.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsCacheAsync_::_1_::dtor$13 @ 0x18023E09B (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--SaveSettingsC_ea_18023E09B.c)
 *     _wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$12 @ 0x18023E3E1 (_wil--cloud_store--load_async_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$1.c)
 *     _std::_Func_impl_no_alloc__lambda_9ec3d86887f4be16a2220abaeed64b3b__wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_Do_call_::_1_::dtor$11 @ 0x18023F0F2 (_std--_Func_impl_no_alloc__lambda_9ec3d86887f4be16a2220abaeed64b3b__wil--cloud_stor_ea_18023F0F2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    *(_DWORD *)(v1 + 16) = *((_DWORD *)this + 5);
}
