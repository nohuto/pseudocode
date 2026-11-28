/*
 * XREFs of ?_RunTask@_TaskCollectionBaseImpl@details@Concurrency@@SAXP6AXPEAX@Z0W4_TaskInliningMode@23@@Z @ 0x180047130
 * Callers:
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x180047398 (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1800DC260 (-_CancelAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEA.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@J@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x18013AF40 (-_CancelAndRunContinuations@-$_Task_impl@J@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Exc.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline_0 @ 0x180195440 (Concurrency--details--_ScheduleFuncWithAutoInline_0.c)
 * Callees:
 *     ?schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z @ 0x180046A10 (-schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z.c)
 *     ?get_ambient_scheduler@Concurrency@@YAAEBV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x180046AD4 (-get_ambient_scheduler@Concurrency@@YAAEBV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@X.c)
 *     ?_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z @ 0x1800472E0 (-_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_TaskCollectionBaseImpl::_RunTask(void **a1, void *a2, int a3)
{
  _QWORD *ambient_scheduler; // rax
  volatile signed __int32 *v5; // rbx
  void **v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  if ( a3 == -1 )
  {
    Concurrency::details::_TaskProcThunk::_Bridge(a2);
  }
  else
  {
    ambient_scheduler = (_QWORD *)Concurrency::get_ambient_scheduler();
    v5 = (volatile signed __int32 *)ambient_scheduler[1];
    if ( v5 )
    {
      _InterlockedIncrement(v5 + 2);
      v5 = (volatile signed __int32 *)ambient_scheduler[1];
    }
    if ( *ambient_scheduler )
    {
      (**(void (__fastcall ***)(_QWORD, void (__fastcall *)(void *), void *))*ambient_scheduler)(
        *ambient_scheduler,
        Concurrency::details::_TaskProcThunk::_Bridge,
        a2);
    }
    else
    {
      v6 = &Concurrency::details::_DefaultPPLTaskScheduler::`vftable';
      Concurrency::details::_DefaultPPLTaskScheduler::schedule(
        (Concurrency::details::_DefaultPPLTaskScheduler *)&v6,
        (void (*)(void *))Concurrency::details::_TaskProcThunk::_Bridge,
        a2);
    }
    if ( v5 && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
}
