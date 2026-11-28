/*
 * XREFs of Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x180210B60
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@JU?$_ContinuationTaskHandle@_NJV_lambda_cdbbad76c92ec30428bf2620410bbeb6_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPEAX@Z @ 0x18020CF20 (--$_InvokeBridge@U-$_PPLTaskHandle@JU-$_ContinuationTaskHandle@_NJV_lambda_cdbbad76c92ec30428bf2.c)
 * Callees:
 *     Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x180219A9C (Concurrency--task_bool_--_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec304_ea_180219A9C.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator()(
        __int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  Concurrency::details::_Task_impl_base *v6; // rbx
  _BYTE v7[32]; // [rsp+38h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  EnterCriticalSection((LPCRITICAL_SECTION)(v1 + 40));
  if ( *(_DWORD *)(v1 + 16) == 4 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v1 + 40));
  }
  else
  {
    *(_DWORD *)(v1 + 16) = 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(v1 + 40));
    try
    {
      Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_cdbbad76c92ec30428bf2620410bbeb6__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue();
    }
    catch ( pplx::task_canceled )
    {
      v2 = *(_QWORD *)(a1 + 40);
      v3 = v2 + 24;
      LOBYTE(v3) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v2 + 8LL))(
        v2,
        v3,
        0LL,
        0LL,
        v2 + 24);
      return;
    }
    catch ( pplx::details::_Interruption_exception )
    {
      v4 = *(_QWORD *)(a1 + 40);
      v5 = v4 + 24;
      LOBYTE(v5) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v4 + 8LL))(
        v4,
        v5,
        0LL,
        0LL,
        v4 + 24);
      return;
    }
    catch ( ... )
    {
      v6 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
      __ExceptionPtrCreate(v7);
      __ExceptionPtrCurrentException(v7);
      Concurrency::details::_Task_impl_base::_CancelWithException(v6, (const struct std::exception_ptr *)v7);
      __ExceptionPtrDestroy(v7);
    }
  }
}
