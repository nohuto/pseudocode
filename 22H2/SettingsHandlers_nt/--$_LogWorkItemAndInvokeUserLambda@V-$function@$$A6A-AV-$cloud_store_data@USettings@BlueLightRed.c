/*
 * XREFs of ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6A?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@@?$_InitialTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$function@$$A6A?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@@Z @ 0x1800525E0
 * Callers:
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1800522A0 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@.c)
 * Callees:
 *     ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@$$V@std@@EEAAX_N@Z @ 0x180052E20 (-_Delete_this@-$_Func_impl_no_alloc@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@V-$cloud_store_d.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XZ @ 0x180052EB0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@V-$cloud_store_data@.c)
 */

__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_,Concurrency::details::_TypeSelectorNoAsync>::_LogWorkItemAndInvokeUserLambda<std::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings> (void)>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  Concurrency::details::_TaskEventLogger *v5; // rbx
  __int64 v6; // rcx
  void *v7; // rcx

  v5 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 8) + 352LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v5);
  v6 = *(_QWORD *)(a3 + 56);
  if ( !v6 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  std::_Func_impl_no_alloc<_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,>::_Do_call(
    v6,
    a2);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v5);
  v7 = *(void **)(a3 + 56);
  if ( v7 )
  {
    std::_Func_impl_no_alloc<_lambda_1c1e762971aec1b5368d5fda6d3537c1_,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,>::_Delete_this(v7);
    *(_QWORD *)(a3 + 56) = 0LL;
  }
  return a2;
}
