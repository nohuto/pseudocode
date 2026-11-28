/*
 * XREFs of ??1_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@QEAA@XZ @ 0x18004E908
 * Callers:
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_____lambda_e0fd177ccb7d24a079d2a555b7ad3de5____::_1_::dtor$0 @ 0x18022F82A (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--task_wi.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_____lambda_afe60091c43ed97ea6525f763b68dadb____::_1_::dtor$0 @ 0x18022F967 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLig_ea_18022F967.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_afe60091c43ed97ea6525f763b68dadb__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$5 @ 0x18022FCE7 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLig_ea_18022FCE7.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___lambda_e0fd177ccb7d24a079d2a555b7ad3de5__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$5 @ 0x18022FD53 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--_Initia.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____lambda_1c1e762971aec1b5368d5fda6d3537c1____::_1_::dtor$0 @ 0x18023EAC7 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--task.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_9ec3d86887f4be16a2220abaeed64b3b____::_1_::dtor$0 @ 0x18023EC28 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_18023EC28.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_9ec3d86887f4be16a2220abaeed64b3b__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$5 @ 0x18023EF18 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_18023EF18.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_1c1e762971aec1b5368d5fda6d3537c1__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$5 @ 0x18023EF84 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--_Ini.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 */

void __fastcall _lambda_1c1e762971aec1b5368d5fda6d3537c1_::~_lambda_1c1e762971aec1b5368d5fda6d3537c1_(
        _lambda_1c1e762971aec1b5368d5fda6d3537c1_ *this)
{
  char **v1; // rdi

  v1 = (char **)((char *)this + 40);
  std::string::~string((char *)this + 184);
  std::wstring::~wstring(v1 + 13);
  std::wstring::~wstring(v1 + 9);
  std::wstring::~wstring(v1 + 5);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v1);
}
