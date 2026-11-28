/*
 * XREFs of Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_67376dacdcbc8defca871dffbe4ae28f__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1800EBB40
 * Callers:
 *     <none>
 * Callees:
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x18004B354 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_TransitionedToStarted@?$_Task_impl@E@details@Concurrency@@QEAA_NXZ @ 0x18004DBB0 (-_TransitionedToStarted@-$_Task_impl@E@details@Concurrency@@QEAA_NXZ.c)
 *     ??1?$_Func_class@E$$V@std@@QEAA@XZ @ 0x1800E7F34 (--1-$_Func_class@E$$V@std@@QEAA@XZ.c)
 *     ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z @ 0x1800E7FA4 (-_Perform@-$_Init_func_transformer@X@Concurrency@@SA-AV-$function@$$A6AEXZ@std@@V-$function@$$A6.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_67376dacdcbc8defca871dffbe4ae28f__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  Concurrency::details::_Task_impl_base *v4; // rsi
  _QWORD *v5; // rdi
  Concurrency::details::_TaskEventLogger *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  Concurrency::details::_Task_impl_base *v12; // rbx
  _BYTE v13[16]; // [rsp+30h] [rbp-A8h] BYREF
  _QWORD v14[8]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v15[88]; // [rsp+80h] [rbp-58h] BYREF

  if ( Concurrency::details::_Task_impl<unsigned char>::_TransitionedToStarted(*(_QWORD *)(a1 + 8)) )
  {
    try
    {
      v4 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
      v14[0] = off_18025B398;
      v14[7] = v14;
      v5 = (_QWORD *)Concurrency::_Init_func_transformer<void>::_Perform((__int64)v15, (__int64)v14);
      v6 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 8) + 352LL);
      Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v6);
      v7 = v5[7];
      if ( !v7 )
        std::_Xbad_function_call();
      v8 = *(_QWORD *)(v7 + 64);
      if ( !v8 )
        std::_Xbad_function_call();
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v6);
      std::_Func_class<unsigned char,>::~_Func_class<unsigned char,>(v5, v9);
      Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v4, 0);
    }
    catch ( Concurrency::task_canceled )
    {
      v10 = *(_QWORD *)(a1 + 8);
      v11 = v10 + 16;
      LOBYTE(v11) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v10 + 8LL))(
        v10,
        v11,
        0LL,
        0LL,
        v10 + 16);
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      _guard_dispatch_icall_fptr();
    }
    catch ( ... )
    {
      v12 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
      __ExceptionPtrCreate(v13);
      __ExceptionPtrCurrentException(v13);
      Concurrency::details::_Task_impl_base::_CancelWithException(v12, (const struct std::exception_ptr *)v13);
      __ExceptionPtrDestroy(v13);
    }
    Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted((Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 8) + 352LL));
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 8);
    v3 = v2 + 16;
    LOBYTE(v3) = 1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v2 + 8LL))(v2, v3, 0LL, 0LL, v2 + 16);
  }
}
