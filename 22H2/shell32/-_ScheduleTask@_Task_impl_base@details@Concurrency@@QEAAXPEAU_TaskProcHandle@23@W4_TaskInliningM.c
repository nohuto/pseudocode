/*
 * XREFs of ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x180142638
 * Callers:
 *     Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_7cd462d48528eed418d2c268ace7b560___ @ 0x18013AC88 (Concurrency--task_unsigned_char_--_TaskInitWithFunctor_void__lambda_7cd462d48528eed418d2c268ace7.c)
 *     ??R_lambda_713ee8bbd6b08550d59c52695cab5ce3_@@QEBAXXZ @ 0x18013D5FC (--R_lambda_713ee8bbd6b08550d59c52695cab5ce3_@@QEBAXXZ.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_f25c37099038263181b5186a3fa41b37_@@X$$V@std@@EEAAXXZ @ 0x180141640 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_f25c37099038263181b5186a3fa41b37_@@X$$V@std@@EEAAXXZ.c)
 *     ?_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1801424E8 (-_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandle.c)
 * Callees:
 *     ?_RunChoreBridge@_TaskProcHandle@details@Concurrency@@SAXPEAX@Z @ 0x1801422D0 (-_RunChoreBridge@_TaskProcHandle@details@Concurrency@@SAXPEAX@Z.c)
 *     ?schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z @ 0x180145630 (-schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Concurrency::details::_Task_impl_base::_ScheduleTask(__int64 a1, void *a2, int a3)
{
  void (__fastcall ***v3)(_QWORD, void (__fastcall *)(void *), void *); // rcx
  Concurrency::details::_Task_impl_base *v4; // rbx
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  void **v6; // [rsp+30h] [rbp-18h] BYREF

  try
  {
    v5[0] = a1;
    if ( a3 == -1 )
    {
      Concurrency::details::_TaskProcHandle::_RunChoreBridge(a2);
    }
    else
    {
      v3 = *(void (__fastcall ****)(_QWORD, void (__fastcall *)(void *), void *))(a1 + 304);
      if ( v3 )
      {
        (**v3)(v3, Concurrency::details::_TaskProcHandle::_RunChoreBridge, a2);
      }
      else
      {
        v6 = &Concurrency::details::_DefaultPPLTaskScheduler::`vftable';
        Concurrency::details::_DefaultPPLTaskScheduler::schedule(
          (Concurrency::details::_DefaultPPLTaskScheduler *)&v6,
          (void (*)(void *))Concurrency::details::_TaskProcHandle::_RunChoreBridge,
          a2);
      }
    }
  }
  catch ( Concurrency::task_canceled )
  {
    return;
  }
  catch ( Concurrency::details::_Interruption_exception )
  {
    return;
  }
  catch ( ... )
  {
    v4 = (Concurrency::details::_Task_impl_base *)v5[0];
    if ( !*(_QWORD *)(v5[0] + 16LL) )
    {
      __ExceptionPtrCreate(v5);
      __ExceptionPtrCurrentException(v5);
      Concurrency::details::_Task_impl_base::_CancelWithException(v4, (const struct std::exception_ptr *)v5);
      __ExceptionPtrDestroy(v5);
    }
  }
}
