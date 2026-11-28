/*
 * XREFs of Concurrency::details::_ScheduleFuncWithAutoInline @ 0x18021C734
 * Callers:
 *     ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180219360 (-_CancelAndRunContinuations@-$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Exc.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@J@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1802194E0 (-_CancelAndRunContinuations@-$_Task_impl@J@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Exc.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@_N@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180219660 (-_CancelAndRunContinuations@-$_Task_impl@_N@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Ex.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002CB68 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B9544 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@$$QEBV01@@Z @ 0x18020E54C (--0-$function@$$A6AXXZ@std@@QEAA@$$QEBV01@@Z.c)
 *     ??R?$_Func_class@_NU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBA_NXZ @ 0x180210668 (--R-$_Func_class@_NU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBA_NXZ.c)
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x18027F5D0 (-get_ambient_scheduler@pplx@@YA-AV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_ScheduleFuncWithAutoInline(__int64 a1, int a2)
{
  void (__fastcall ****ambient_scheduler)(_QWORD, void (__fastcall *)(void *), void *); // rax
  void (__fastcall ***v3)(_QWORD, void (__fastcall *)(void *), void *); // rsi
  void (__fastcall *v4)(_QWORD, void (__fastcall *)(void *), void *); // rbp
  void *v5; // rax
  void *v6; // rbx
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-18h]

  if ( a2 == -1 )
  {
    std::_Func_class<bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(a1);
  }
  else
  {
    ambient_scheduler = (void (__fastcall ****)(_QWORD, void (__fastcall *)(void *), void *))pplx::get_ambient_scheduler(v7);
    v3 = *ambient_scheduler;
    v4 = ***ambient_scheduler;
    v5 = operator new(0x20uLL);
    v6 = v5;
    if ( v5 )
      std::function<void (void)>::function<void (void)>((__int64)v5);
    else
      v6 = 0LL;
    v4(v3, Concurrency::details::_TaskProcThunk::_Bridge, v6);
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
  }
}
