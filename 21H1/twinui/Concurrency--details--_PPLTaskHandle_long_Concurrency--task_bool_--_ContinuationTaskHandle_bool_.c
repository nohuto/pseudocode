/*
 * XREFs of Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_ @ 0x10137A56
 * Callers:
 *     Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x101378CB (Concurrency--task_bool_--_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db60.c)
 * Callees:
 *     ??0_ContinuationTaskHandleBase@details@Concurrency@@QAE@XZ @ 0x10137D60 (--0_ContinuationTaskHandleBase@details@Concurrency@@QAE@XZ.c)
 *     ?_Reset0@?$_Ptr_base@U?$_Task_impl@J@details@Concurrency@@@std@@QAEXPAU?$_Task_impl@J@details@Concurrency@@PAV_Ref_count_base@2@@Z @ 0x1013BAA2 (-_Reset0@-$_Ptr_base@U-$_Task_impl@J@details@Concurrency@@@std@@QAEXPAU-$_Task_impl@J@details@Co.c)
 */

int __thiscall Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_(
        int this,
        int *a2)
{
  int v3; // edx
  int v4; // eax
  int result; // eax

  Concurrency::details::_ContinuationTaskHandleBase::_ContinuationTaskHandleBase((Concurrency::details::_ContinuationTaskHandleBase *)this);
  *(_DWORD *)this = &off_1000D224;
  *(_DWORD *)(this + 24) = 0;
  *(_DWORD *)(this + 28) = 0;
  v3 = a2[1];
  v4 = *a2;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 4));
  std::_Ptr_base<Concurrency::details::_Task_impl<long>>::_Reset0(v4, v3);
  *(_DWORD *)(this + 4) = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<long,Concurrency::task<bool>::_ContinuationTaskHandle<bool,long,_lambda_c2a034807e752c6aef7d1cc13db6059d_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>>;
  result = this;
  *(_BYTE *)(this + 8) = 1;
  return result;
}
