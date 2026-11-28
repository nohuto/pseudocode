/*
 * XREFs of Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x18020C1D4
 * Callers:
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_cdbbad76c92ec30428bf2620410bbeb6____0 @ 0x18020B844 (Concurrency--task_bool_--_ThenImpl_bool__lambda_cdbbad76c92ec30428bf2620410bbeb6____0.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18014E62C (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18015556C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     _lambda_cdbbad76c92ec30428bf2620410bbeb6_::_lambda_cdbbad76c92ec30428bf2620410bbeb6_ @ 0x18020BF34 (_lambda_cdbbad76c92ec30428bf2620410bbeb6_--_lambda_cdbbad76c92ec30428bf2620410bbeb6_.c)
 */

__int64 __fastcall Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        _QWORD *a4)
{
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 result; // rax

  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 36) = 0;
  *(_QWORD *)a1 = off_180473EC8;
  *(_BYTE *)(a1 + 33) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  v7 = (_QWORD *)(a1 + 40);
  *v7 = 0LL;
  v8 = a3[1];
  v9 = *a3;
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  std::_Ptr_base<CCrashDetector>::_Reset0(v7, v9, v8);
  *(_BYTE *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 8) = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<long,Concurrency::task<bool>::_ContinuationTaskHandle<bool,long,_lambda_cdbbad76c92ec30428bf2620410bbeb6_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>>;
  *(_QWORD *)a1 = off_180473ED8;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    (_QWORD *)(a1 + 56),
    a2);
  lambda_cdbbad76c92ec30428bf2620410bbeb6_::_lambda_cdbbad76c92ec30428bf2620410bbeb6_((_QWORD *)(a1 + 72), a4);
  *(_DWORD *)(a1 + 36) = 0;
  result = a1;
  *(_BYTE *)(a1 + 33) = 0;
  return result;
}
