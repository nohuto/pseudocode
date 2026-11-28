/*
 * XREFs of ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_488a2379e7ac30262845dd5c45e1054b_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@1@AEBV_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z@QEAA@XZ @ 0x1800DDBB0
 * Callers:
 *     _Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_488a2379e7ac30262845dd5c45e1054b__Concurrency::details::_TypeSelectorNoAsync_::_Perform_::_1_::dtor$6 @ 0x1802383F0 (_Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_sto_ea_1802383F0.c)
 *     _std::_Func_impl_no_alloc__lambda_488a2379e7ac30262845dd5c45e1054b__wil::cloud_store_save_result_::_Copy_::_1_::dtor$0 @ 0x1802384A4 (_std--_Func_impl_no_alloc__lambda_488a2379e7ac30262845dd5c45e1054b__wil--cloud_stor_ea_1802384A4.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall `std::_Global_new<std::_Func_impl_no_alloc<_lambda_488a2379e7ac30262845dd5c45e1054b_,wil::cloud_store_save_result,>,_lambda_488a2379e7ac30262845dd5c45e1054b_ const &>'::`2'::_Guard_type::~_Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
