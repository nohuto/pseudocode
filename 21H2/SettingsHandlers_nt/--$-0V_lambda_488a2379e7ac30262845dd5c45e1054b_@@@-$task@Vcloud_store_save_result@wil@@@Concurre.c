/*
 * XREFs of ??$?0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x1800DB934
 * Callers:
 *     ??R_lambda_2ab0eae2480c424f7c7aa5c4fb7797a0_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x1800DA1A4 (--R_lambda_2ab0eae2480c424f7c7aa5c4fb7797a0_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 * Callees:
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x180047268 (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18004751C (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x18004801C (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180048778 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x18004B488 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@AEBV0@@Z @ 0x1800DB02C (--0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@AEBV0@@Z.c)
 *     ??1_lambda_488a2379e7ac30262845dd5c45e1054b_@@QEAA@XZ @ 0x1800DB180 (--1_lambda_488a2379e7ac30262845dd5c45e1054b_@@QEAA@XZ.c)
 *     ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800DBFA8 (-_CreateImpl@-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
Concurrency::details::_Task_impl_base **__fastcall Concurrency::task<wil::cloud_store_save_result>::task<wil::cloud_store_save_result>(
        Concurrency::details::_Task_impl_base **a1,
        __int64 a2)
{
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rdx
  Concurrency::details::_Task_impl_base *v7; // rax
  char *v8; // rbx
  Concurrency::details::_Task_impl_base *v9; // rax
  __int128 v11; // [rsp+30h] [rbp-69h] BYREF
  __int64 v12; // [rsp+40h] [rbp-59h]
  void *v13; // [rsp+48h] [rbp-51h] BYREF
  __int128 v14; // [rsp+50h] [rbp-49h] BYREF
  __int64 v15; // [rsp+60h] [rbp-39h]
  Concurrency::details::_Task_impl_base **v16; // [rsp+68h] [rbp-31h]
  __int64 v17; // [rsp+70h] [rbp-29h] BYREF
  __int64 v18; // [rsp+78h] [rbp-21h]
  __int64 v19; // [rsp+80h] [rbp-19h]
  volatile signed __int32 *v20; // [rsp+88h] [rbp-11h]
  __int64 v21; // [rsp+D0h] [rbp+37h]
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  v16 = a1;
  v21 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)&v17);
  v11 = 0LL;
  v4 = v18;
  if ( v18 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
    v4 = v18;
  }
  *(_QWORD *)&v11 = v17;
  *((_QWORD *)&v11 + 1) = v4;
  v12 = v19;
  v5 = v20;
  if ( v20 )
    _InterlockedIncrement(v20 + 2);
  v6 = (__int64)v5;
  if ( !v5 )
    v6 = 2LL;
  Concurrency::task<wil::cloud_store_save_result>::_CreateImpl(a1, v6, &v11);
  if ( v5 && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  v14 = 0LL;
  v15 = 0LL;
  v13 = retaddr;
  v7 = *a1;
  *((_QWORD *)v7 + 40) = retaddr;
  if ( (__int128 *)((char *)v7 + 328) != &v14 )
    std::vector<void *>::_Copy_assign((void **)v7 + 41, (__int64)&v14);
  Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)&v13);
  *((_BYTE *)*a1 + 12) = 0;
  *((_BYTE *)*a1 + 13) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask(
    (Concurrency::details::_Task_impl_base *)((char *)*a1 + 352),
    0);
  v8 = (char *)operator new(0x120uLL);
  *(_QWORD *)v8 = &Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_488a2379e7ac30262845dd5c45e1054b_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::`vftable';
  *((_QWORD *)v8 + 1) = 0LL;
  *((_QWORD *)v8 + 2) = 0LL;
  v9 = a1[1];
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)v9 + 2);
  *((_QWORD *)v8 + 1) = *a1;
  *((_QWORD *)v8 + 2) = a1[1];
  *(_QWORD *)v8 = &Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_488a2379e7ac30262845dd5c45e1054b_,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  *(_OWORD *)(v8 + 24) = *(_OWORD *)a2;
  *(_OWORD *)(v8 + 40) = *(_OWORD *)(a2 + 16);
  v8[56] = *(_BYTE *)(a2 + 32);
  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
    (_lambda_fb44d0920ac0e1870d6ed40e337554fa_ *)(v8 + 64),
    (const struct _lambda_fb44d0920ac0e1870d6ed40e337554fa_ *)(a2 + 40));
  Concurrency::details::_Task_impl_base::_ScheduleTask(*a1, (void **)v8, 0);
  Concurrency::task_options::~task_options((Concurrency::task_options *)&v17);
  _lambda_488a2379e7ac30262845dd5c45e1054b_::~_lambda_488a2379e7ac30262845dd5c45e1054b_((_lambda_488a2379e7ac30262845dd5c45e1054b_ *)a2);
  return a1;
}
