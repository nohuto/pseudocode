/*
 * XREFs of ??1?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@XZ @ 0x180049B2C
 * Callers:
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::AdaptiveColorAndNightLightWarning_::_1_::dtor$5 @ 0x180230310 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--AdaptiveColorAndNigh_ea_180230310.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$0 @ 0x180230B55 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Setting_ea_180230B55.c)
 *     _std::_Func_impl_no_alloc__lambda_7694a5e07b5e6f9c229207635383f177__unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Do_call_::_1_::dtor$1 @ 0x180230C09 (_std--_Func_impl_no_alloc__lambda_7694a5e07b5e6f9c229207635383f177__unsigned_char_wil--cloud_sto.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::BlueLightReduction::Settings__::_1_::dtor$0 @ 0x180230CF9 (_wil--cloud_store--unmarshal_Windows--Data--BlueLightReduction--Settings__--_1_--dtor$0.c)
 *     _std::_Func_impl_no_alloc__lambda_7694a5e07b5e6f9c229207635383f177__unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Do_call_::_1_::dtor$4 @ 0x1802310A6 (_std--_Func_impl_no_alloc__lambda_7694a5e07b5e6f9c229207635383f177__unsigned_char_w_ea_1802310A6.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___lambda_e0fd177ccb7d24a079d2a555b7ad3de5__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$25 @ 0x18023134D (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Setting_ea_18023134D.c)
 *     _std::_Func_impl_no_alloc__lambda_e0fd177ccb7d24a079d2a555b7ad3de5__wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Do_call_::_1_::dtor$10 @ 0x1802313CB (_std--_Func_impl_no_alloc__lambda_e0fd177ccb7d24a079d2a555b7ad3de5__wil--cloud_stor_ea_1802313CB.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::~cloud_store_data<Windows::Data::BlueLightReduction::Settings>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
