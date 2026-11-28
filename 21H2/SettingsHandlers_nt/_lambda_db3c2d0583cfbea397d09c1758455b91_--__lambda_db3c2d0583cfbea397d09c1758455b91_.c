/*
 * XREFs of _lambda_db3c2d0583cfbea397d09c1758455b91_::__lambda_db3c2d0583cfbea397d09c1758455b91_ @ 0x18004E958
 * Callers:
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$11 @ 0x180230AE9 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLig_ea_180230AE9.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$11 @ 0x180230BAF (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Setting_ea_180230BAF.c)
 *     _Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void_std::function_void___cdecl(Concurrency::task_void_)__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$11 @ 0x180239073 (_Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void_std--function__ea_180239073.c)
 *     _Concurrency::task_unsigned_char_::_ContinuationTaskHandle_unsigned_char_void_std::function_void___cdecl(unsigned_char)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$9 @ 0x180239127 (_Concurrency--task_unsigned_char_--_ContinuationTaskHandle_unsigned_char_void_std--_ea_180239127.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$12 @ 0x18023FF18 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_18023FF18.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$12 @ 0x18023FFCC (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_18023FFCC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_db3c2d0583cfbea397d09c1758455b91_::__lambda_db3c2d0583cfbea397d09c1758455b91_(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, a2);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  return result;
}
