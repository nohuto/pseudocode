/*
 * XREFs of ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@U?$integral_constant@_N$00@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x1800EBB20
 * Callers:
 *     <none>
 * Callees:
 *     ?_TransitionedToStarted@?$_Task_impl@E@details@Concurrency@@QEAA_NXZ @ 0x18004DBB0 (-_TransitionedToStarted@-$_Task_impl@E@details@Concurrency@@QEAA_NXZ.c)
 *     ?_Continue@?$_ContinuationTaskHandle@XXV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@U?$integral_constant@_N$00@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1800EC2BC (-_Continue@-$_ContinuationTaskHandle@XXV-$function@$$A6AXV-$task@X@Concurrency@@@Z@std@@U-$integ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,std::function<void (Concurrency::task<void>)>,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::invoke(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  _QWORD *v3; // rdx
  _QWORD *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  Concurrency::details::_Task_impl_base *v7; // rbx
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF

  v1 = a1;
  if ( Concurrency::details::_Task_impl<unsigned char>::_TransitionedToStarted(*(_QWORD *)(a1 + 40)) )
  {
    try
    {
      Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,std::function<void (Concurrency::task<void>)>,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(v1);
    }
    catch ( Concurrency::task_canceled )
    {
      v5 = *(_QWORD *)(a1 + 40);
      v6 = v5 + 16;
      LOBYTE(v6) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v5 + 8LL))(
        v5,
        v6,
        0LL,
        0LL,
        v5 + 16);
      v1 = a1;
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      _guard_dispatch_icall_fptr();
      v1 = a1;
    }
    catch ( ... )
    {
      v7 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
      __ExceptionPtrCreate(v8);
      __ExceptionPtrCurrentException(v8);
      Concurrency::details::_Task_impl_base::_CancelWithException(v7, (const struct std::exception_ptr *)v8);
      __ExceptionPtrDestroy(v8);
      v1 = a1;
    }
    Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted((Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(v1 + 40) + 352LL));
  }
  else
  {
    v3 = (_QWORD *)(*(_QWORD *)(v1 + 56) + 16LL);
    v4 = *(_QWORD **)(v1 + 40);
    if ( *v3 )
    {
      LOBYTE(v2) = 1;
    }
    else
    {
      v3 = v4 + 2;
      v2 = 0LL;
    }
    LOBYTE(v3) = 1;
    (*(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*v4 + 8LL))(v4, v3, v2);
  }
}
