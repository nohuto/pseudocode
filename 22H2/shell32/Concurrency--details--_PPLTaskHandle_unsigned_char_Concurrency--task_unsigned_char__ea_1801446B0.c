/*
 * XREFs of Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b560__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1801446B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x18014095C (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b560__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1801417A0 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_7cd462d48528eed41_ea_1801417A0.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180144B70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180145E4C (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b560__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke(
        __int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  __int64 v3; // rdx
  Concurrency::details::_Task_impl_base *v4; // rbx
  _BYTE *v5; // rdx
  _BYTE *v6; // rdx
  _BYTE v7[32]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v8; // [rsp+20h] [rbp-28h]
  _BYTE v9[32]; // [rsp+28h] [rbp-20h] BYREF

  v1 = a1;
  v8 = a1;
  v2 = *(_QWORD *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(v2 + 32));
  if ( *(_DWORD *)(v2 + 8) == 2 )
  {
    std::_Mutex_base::unlock((std::_Mutex_base *)(v2 + 32));
    LOBYTE(v3) = 1;
    Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(v1 + 8), v3);
  }
  else
  {
    *(_DWORD *)(v2 + 8) = 1;
    std::_Mutex_base::unlock((std::_Mutex_base *)(v2 + 32));
    try
    {
      Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b560__Concurrency::details::_TypeSelectorNoAsync_::_Init(v1);
    }
    catch ( Concurrency::task_canceled )
    {
      v5 = v7;
      LOBYTE(v5) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(v8 + 8), (__int64)v5);
      v1 = v8;
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      v6 = v7;
      LOBYTE(v6) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(v8 + 8), (__int64)v6);
      v1 = v8;
    }
    catch ( ... )
    {
      v4 = *(Concurrency::details::_Task_impl_base **)(v8 + 8);
      __ExceptionPtrCreate(v9);
      __ExceptionPtrCurrentException(v9);
      Concurrency::details::_Task_impl_base::_CancelWithException(v4, (const struct std::exception_ptr *)v9);
      __ExceptionPtrDestroy(v9);
      v1 = v8;
    }
    Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted((Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(v1 + 8) + 352LL));
  }
}
