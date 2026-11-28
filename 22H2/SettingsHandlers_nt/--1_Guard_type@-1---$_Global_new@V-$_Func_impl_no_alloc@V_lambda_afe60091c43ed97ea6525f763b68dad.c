/*
 * XREFs of ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@$$V@std@@AEBV_lambda_afe60091c43ed97ea6525f763b68dadb_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@$$V@1@AEBV_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z@QEAA@XZ @ 0x180053518
 * Callers:
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_afe60091c43ed97ea6525f763b68dadb__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$7 @ 0x18022FD0B (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLig_ea_18022FD0B.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___lambda_e0fd177ccb7d24a079d2a555b7ad3de5__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$7 @ 0x18022FD77 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Setting_ea_18022FD77.c)
 *     _std::_Func_impl_no_alloc__lambda_e0fd177ccb7d24a079d2a555b7ad3de5__wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Copy_::_1_::dtor$0 @ 0x18022FE6D (_std--_Func_impl_no_alloc__lambda_e0fd177ccb7d24a079d2a555b7ad3de5__wil--cloud_stor_ea_18022FE6D.c)
 *     _std::_Func_impl_no_alloc__lambda_afe60091c43ed97ea6525f763b68dadb__wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_Copy_::_1_::dtor$0 @ 0x18022FEC1 (_std--_Func_impl_no_alloc__lambda_afe60091c43ed97ea6525f763b68dadb__wil--cloud_stor_ea_18022FEC1.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_9ec3d86887f4be16a2220abaeed64b3b__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$7 @ 0x18023EF3C (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_18023EF3C.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_1c1e762971aec1b5368d5fda6d3537c1__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$7 @ 0x18023EFA8 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_18023EFA8.c)
 *     _std::_Func_impl_no_alloc__lambda_1c1e762971aec1b5368d5fda6d3537c1__wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Copy_::_1_::dtor$0 @ 0x18023F09E (_std--_Func_impl_no_alloc__lambda_1c1e762971aec1b5368d5fda6d3537c1__wil--cloud_stor_ea_18023F09E.c)
 *     _std::_Func_impl_no_alloc__lambda_9ec3d86887f4be16a2220abaeed64b3b__wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_Copy_::_1_::dtor$0 @ 0x18023F104 (_std--_Func_impl_no_alloc__lambda_9ec3d86887f4be16a2220abaeed64b3b__wil--cloud_stor_ea_18023F104.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall `std::_Global_new<std::_Func_impl_no_alloc<_lambda_afe60091c43ed97ea6525f763b68dadb_,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,>,_lambda_afe60091c43ed97ea6525f763b68dadb_ const &>'::`2'::_Guard_type::~_Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
