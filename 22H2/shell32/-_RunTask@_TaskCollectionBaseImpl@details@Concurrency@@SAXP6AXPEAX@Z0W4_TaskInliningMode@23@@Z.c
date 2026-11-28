/*
 * XREFs of ?_RunTask@_TaskCollectionBaseImpl@details@Concurrency@@SAXP6AXPEAX@Z0W4_TaskInliningMode@23@@Z @ 0x1801423EC
 * Callers:
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x1801425C0 (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1801133A0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@@Z @ 0x18013B028 (--$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lamb.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18013C2FC (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z @ 0x180140820 (-_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z.c)
 *     ?schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z @ 0x180145630 (-schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_TaskCollectionBaseImpl::_RunTask(__int64 a1, _QWORD *a2, int a3)
{
  _BYTE v4[8]; // [rsp+20h] [rbp-38h] BYREF
  void **v5; // [rsp+28h] [rbp-30h] BYREF
  void (__fastcall ***v6)(_QWORD, void (__fastcall *)(_QWORD *), _QWORD *); // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base *v7; // [rsp+38h] [rbp-20h]

  if ( a3 == -1 )
  {
    Concurrency::details::_TaskProcThunk::_Bridge(a2);
  }
  else
  {
    v4[0] = 0;
    std::call_once<_lambda_0e64988457575224279dcb6d61e61bdd_,>(a1, (__int64)v4);
    std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(
      &v6,
      (_QWORD *)`Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address);
    if ( v6 )
    {
      (**v6)(v6, Concurrency::details::_TaskProcThunk::_Bridge, a2);
    }
    else
    {
      v5 = &Concurrency::details::_DefaultPPLTaskScheduler::`vftable';
      Concurrency::details::_DefaultPPLTaskScheduler::schedule(
        (Concurrency::details::_DefaultPPLTaskScheduler *)&v5,
        (void (*)(void *))Concurrency::details::_TaskProcThunk::_Bridge,
        a2);
    }
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
  }
}
