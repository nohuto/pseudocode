/*
 * XREFs of ??1?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@XZ @ 0x180049B54
 * Callers:
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::AdaptiveColorAndNightLightWarning_::_1_::dtor$6 @ 0x18022ED89 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--AdaptiveColorAndNigh_ea_18022ED89.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$0 @ 0x18022F501 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLig_ea_18022F501.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$22 @ 0x18022F5A3 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLig_ea_18022F5A3.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::BlueLightReduction::BlueLightReductionState__::_1_::dtor$0 @ 0x18022F8DE (_wil--cloud_store--unmarshal_Windows--Data--BlueLightReduction--BlueLightReductionState__--_1_--.c)
 *     _std::_Func_impl_no_alloc__lambda_520558a11fd68ec2ef31fcf073107cff__unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_Do_call_::_1_::dtor$1 @ 0x18022FB4E (_std--_Func_impl_no_alloc__lambda_520558a11fd68ec2ef31fcf073107cff__unsigned_char_wil--cloud_sto.c)
 *     _std::_Func_impl_no_alloc__lambda_520558a11fd68ec2ef31fcf073107cff__unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_Do_call_::_1_::dtor$4 @ 0x18022FB60 (_std--_Func_impl_no_alloc__lambda_520558a11fd68ec2ef31fcf073107cff__unsigned_char_w_ea_18022FB60.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_afe60091c43ed97ea6525f763b68dadb__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$25 @ 0x18022FD41 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLig_ea_18022FD41.c)
 *     _std::_Func_impl_no_alloc__lambda_afe60091c43ed97ea6525f763b68dadb__wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_Do_call_::_1_::dtor$10 @ 0x18022FE91 (_std--_Func_impl_no_alloc__lambda_afe60091c43ed97ea6525f763b68dadb__wil--cloud_stor_ea_18022FE91.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>::~cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
