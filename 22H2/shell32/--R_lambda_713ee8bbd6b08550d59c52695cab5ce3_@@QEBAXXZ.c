/*
 * XREFs of ??R_lambda_713ee8bbd6b08550d59c52695cab5ce3_@@QEBAXXZ @ 0x18013D5FC
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_713ee8bbd6b08550d59c52695cab5ce3_@@X$$V@std@@EEAAXXZ @ 0x1801415A0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_713ee8bbd6b08550d59c52695cab5ce3_@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1801133A0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$?0V_lambda_f25c37099038263181b5186a3fa41b37_@@X@?$function@$$A6AXXZ@std@@QEAA@V_lambda_f25c37099038263181b5186a3fa41b37_@@@Z @ 0x18013948C (--$-0V_lambda_f25c37099038263181b5186a3fa41b37_@@X@-$function@$$A6AXXZ@std@@QEAA@V_lambda_f25c37.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18013C2FC (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_CallInContext@_ContextCallback@details@Concurrency@@QEBAXV?$function@$$A6AXXZ@std@@@Z @ 0x180140880 (-_CallInContext@_ContextCallback@details@Concurrency@@QEBAXV-$function@$$A6AXXZ@std@@@Z.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x180142638 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall _lambda_713ee8bbd6b08550d59c52695cab5ce3_::operator()(_QWORD *a1)
{
  bool v2; // bl
  __int64 v3; // rbx
  _QWORD *v4; // rax
  Concurrency::details::_Task_impl_base *v5; // rbx
  __int64 v6; // [rsp+20h] [rbp-88h] BYREF
  __int64 v7; // [rsp+28h] [rbp-80h] BYREF
  int v8; // [rsp+38h] [rbp-70h]
  _QWORD v9[8]; // [rsp+40h] [rbp-68h] BYREF
  Concurrency::details::_Task_impl_base *v10; // [rsp+80h] [rbp-28h] BYREF
  std::_Ref_count_base *v11; // [rsp+88h] [rbp-20h]

  v8 = 0;
  (*(void (__fastcall **)(_QWORD, Concurrency::details::_Task_impl_base **))(*(_QWORD *)*a1 + 16LL))(*a1, &v10);
  v6 = 0LL;
  v8 = 1;
  Concurrency::details::_ContextCallback::_Capture((Concurrency::details::_ContextCallback *)&v6);
  v2 = v6 == *(_QWORD *)(*a1 + 16LL);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)&v6);
  if ( v2 )
  {
    Concurrency::details::_Task_impl_base::_ScheduleTask(v10, *a1, 0xFFFFFFFFLL);
  }
  else
  {
    v3 = *a1 + 16LL;
    v6 = *a1;
    std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(&v7, &v10);
    v4 = std::function<void (void)>::function<void (void)>(v9, &v6);
    try
    {
      Concurrency::details::_ContextCallback::_CallInContext(v3, v4);
    }
    catch ( ... )
    {
      v5 = v10;
      __ExceptionPtrCreate(&v6);
      __ExceptionPtrCurrentException(&v6);
      Concurrency::details::_Task_impl_base::_CancelWithException(v5, (const struct std::exception_ptr *)&v6);
      __ExceptionPtrDestroy(&v6);
    }
  }
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
}
