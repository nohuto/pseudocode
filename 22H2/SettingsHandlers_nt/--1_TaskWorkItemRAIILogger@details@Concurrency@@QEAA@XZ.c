/*
 * XREFs of ??1_TaskWorkItemRAIILogger@details@Concurrency@@QEAA@XZ @ 0x180047AAC
 * Callers:
 *     _Concurrency::task_unsigned_char_::_ContinuationTaskHandle_unsigned_char_void_std::function_void___cdecl(unsigned_char)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$18 @ 0x18022F591 (_Concurrency--task_unsigned_char_--_ContinuationTaskHandle_unsigned_char_void_std--function_void.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$20 @ 0x18022F657 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Setting_ea_18022F657.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$21 @ 0x18022FDD1 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_18022FDD1.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_62b7d4540a400b3f9a87a5992481394f__Concurrency::details::_TypeSelectorNoAsync_::_Perform_::_1_::dtor$11 @ 0x180236D8A (_Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_sto_ea_180236D8A.c)
 *     _Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void_std::function_void___cdecl(Concurrency::task_void_)__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$20 @ 0x180237A31 (_Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void_std--function__ea_180237A31.c)
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_f1dbb7c63f6728a471796883cb1863c2__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::dtor$4 @ 0x180237B09 (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_ea_180237B09.c)
 *     _Concurrency::task_long_::_InitialTaskHandle_long__lambda_f32b443ea632ef746d685a25b08e7c2d__Concurrency::details::_TypeSelectorNoAsync_::_Perform_::_1_::dtor$7 @ 0x180239EFF (_Concurrency--task_long_--_InitialTaskHandle_long__lambda_f32b443ea632ef746d685a25b_ea_180239EFF.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync_::_Perform_::_1_::dtor$13 @ 0x18023EF06 (_Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_sto_ea_18023EF06.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_TaskWorkItemRAIILogger::~_TaskWorkItemRAIILogger(
        Concurrency::details::_TaskEventLogger **this)
{
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(*this);
}
