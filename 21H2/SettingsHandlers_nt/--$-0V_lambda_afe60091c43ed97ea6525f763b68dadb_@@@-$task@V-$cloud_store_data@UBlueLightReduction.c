/*
 * XREFs of ??$?0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z @ 0x18004FAB8
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_f6326ceb0dd93254e223f06d8ec0d0a9_@@V?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x180051630 (-Run@-$functor_wrapper_other@AEAV_lambda_f6326ceb0dd93254e223f06d8ec0d0a9_@@V-$task@V-$cloud_sto.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x180047268 (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18004751C (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x180047EC8 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x18004801C (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180048778 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180048EB0 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x18004B488 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     ??0_lambda_a860f4b17bc69126f5ea97af14215b6b_@@QEAA@AEBV0@@Z @ 0x18004E834 (--0_lambda_a860f4b17bc69126f5ea97af14215b6b_@@QEAA@AEBV0@@Z.c)
 *     ??$?0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@?$_Ref_count_obj@U?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@4@@Z @ 0x180051340 (--$-0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@-$_Ref_count_obj@U.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
Concurrency::details::_Task_impl_base **__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>(
        Concurrency::details::_Task_impl_base **a1,
        __int64 a2)
{
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rbx
  __int64 v6; // r14
  __int64 v7; // r15
  volatile signed __int32 *v8; // rdi
  Concurrency::details::_Task_impl_base *v9; // rdi
  Concurrency::details::_Task_impl_base *v10; // rax
  volatile signed __int32 *v11; // rdi
  Concurrency::details::_Task_impl_base *v12; // rax
  char *v13; // rbx
  Concurrency::details::_Task_impl_base *v14; // rax
  void *v16; // [rsp+20h] [rbp-E0h]
  __int128 v17; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h]
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v20; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v21; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h]
  __int128 *v23; // [rsp+70h] [rbp-90h]
  volatile signed __int32 *v24; // [rsp+78h] [rbp-88h]
  Concurrency::details::_Task_impl_base *v25; // [rsp+88h] [rbp-78h]
  void *v26; // [rsp+90h] [rbp-70h] BYREF
  __int128 v27; // [rsp+98h] [rbp-68h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-58h]
  Concurrency::details::_Task_impl_base **v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v31; // [rsp+C8h] [rbp-38h]
  __int64 v32; // [rsp+D0h] [rbp-30h]
  volatile signed __int32 *v33; // [rsp+D8h] [rbp-28h]
  __int64 v34; // [rsp+120h] [rbp+20h]
  void *retaddr; // [rsp+168h] [rbp+68h]

  v29 = a1;
  v34 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)&v30);
  v17 = 0LL;
  v4 = v31;
  if ( v31 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v31 + 8));
    v4 = v31;
  }
  *(_QWORD *)&v17 = v30;
  *((_QWORD *)&v17 + 1) = v4;
  v18 = v32;
  v23 = &v17;
  v5 = v33;
  if ( v33 )
  {
    _InterlockedIncrement(v33 + 2);
    v4 = *((_QWORD *)&v17 + 1);
  }
  v24 = v5;
  v6 = (__int64)v5;
  if ( !v5 )
    v6 = 2LL;
  v21 = 0LL;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  v21 = v17;
  v22 = v18;
  v19 = v6;
  v16 = operator new(0x1F8uLL);
  v7 = std::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>(
         v16,
         &v19,
         &v21);
  v8 = (volatile signed __int32 *)*((_QWORD *)&v21 + 1);
  if ( *((_QWORD *)&v21 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v21 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  *a1 = (Concurrency::details::_Task_impl_base *)(v7 + 16);
  v25 = a1[1];
  v9 = v25;
  a1[1] = (Concurrency::details::_Task_impl_base *)v7;
  if ( v9 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(Concurrency::details::_Task_impl_base *))v25)(v25);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(Concurrency::details::_Task_impl_base *))(*(_QWORD *)v25 + 8LL))(v25);
    }
  }
  if ( v6 != 2 )
  {
    v20 = 0LL;
    v10 = a1[1];
    if ( v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v10 + 3);
      v10 = a1[1];
    }
    *(_QWORD *)&v20 = *a1;
    *((_QWORD *)&v20 + 1) = v10;
    Concurrency::details::_Task_impl_base::_RegisterCancellation(v20, (__int64 *)&v20);
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)&v17 + 1);
  if ( *((_QWORD *)&v17 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v17 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
  }
  if ( v5 && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  v27 = 0LL;
  v28 = 0LL;
  v26 = retaddr;
  v12 = *a1;
  *((_QWORD *)v12 + 40) = retaddr;
  if ( (__int128 *)((char *)v12 + 328) != &v27 )
    std::vector<void *>::_Copy_assign((void **)v12 + 41, (__int64)&v27);
  Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)&v26);
  *((_BYTE *)*a1 + 12) = 0;
  *((_BYTE *)*a1 + 13) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask(
    (Concurrency::details::_Task_impl_base *)((char *)*a1 + 352),
    0);
  v13 = (char *)operator new(0xF0uLL);
  *(_QWORD *)v13 = &Concurrency::details::_PPLTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,_lambda_afe60091c43ed97ea6525f763b68dadb_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::`vftable';
  *((_QWORD *)v13 + 1) = 0LL;
  *((_QWORD *)v13 + 2) = 0LL;
  v14 = a1[1];
  if ( v14 )
    _InterlockedIncrement((volatile signed __int32 *)v14 + 2);
  *((_QWORD *)v13 + 1) = *a1;
  *((_QWORD *)v13 + 2) = a1[1];
  *(_QWORD *)v13 = &Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,_lambda_afe60091c43ed97ea6525f763b68dadb_,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  v24 = (volatile signed __int32 *)(v13 + 24);
  *(_OWORD *)(v13 + 24) = *(_OWORD *)a2;
  *(_OWORD *)(v13 + 40) = *(_OWORD *)(a2 + 16);
  v13[56] = *(_BYTE *)(a2 + 32);
  _lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b_(
    (_lambda_a860f4b17bc69126f5ea97af14215b6b_ *)(v13 + 64),
    (const struct _lambda_a860f4b17bc69126f5ea97af14215b6b_ *)(a2 + 40));
  Concurrency::details::_Task_impl_base::_ScheduleTask(*a1, (void **)v13, 0);
  Concurrency::task_options::~task_options((Concurrency::task_options *)&v30);
  std::string::~string(a2 + 184);
  std::wstring::~wstring((char **)(a2 + 144));
  std::wstring::~wstring((char **)(a2 + 112));
  std::wstring::~wstring((char **)(a2 + 80));
  wil::cloud_store::~cloud_store((wil::cloud_store *)(a2 + 40));
  return a1;
}
