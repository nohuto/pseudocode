/*
 * XREFs of Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_0c6c34b0b714905d7e39aa6fc61b6fac___ @ 0x180198AA4
 * Callers:
 *     ?BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x180195758 (-BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAA.c)
 * Callees:
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1800471FC (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x180047268 (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18004751C (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z @ 0x180047678 (-_CreateOptions@_ThenImplOptions@details@Concurrency@@SA-AU123@AEBVtask_options@3@AEBVtask_conti.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x180048334 (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 *     ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800486E0 (-_CreateImpl@-$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180048778 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x18004B488 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     ??0?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@@std@@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@4@AEBV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@4@AEBVtask_continuation_context@2@W4_TaskInliningMode@details@2@@Z @ 0x18019B2AC (--0-$_ContinuationTaskHandle@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windo.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_0c6c34b0b714905d7e39aa6fc61b6fac___(
        Concurrency::details::_Task_impl_base **a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v6; // rcx
  Concurrency::details::_Task_impl_base *v7; // rdx
  volatile signed __int32 *v8; // rcx
  volatile signed __int32 *v9; // rbx
  __int64 v10; // rdx
  volatile signed __int32 *v11; // rcx
  __int64 v12; // rcx
  void **v13; // rcx
  struct Concurrency::details::_ContinuationTaskHandleBase *v14; // rax
  _QWORD *v15; // rdx
  volatile signed __int32 *v16; // rbx
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v19; // [rsp+40h] [rbp-C0h]
  __int64 v20; // [rsp+48h] [rbp-B8h]
  void *v21; // [rsp+50h] [rbp-B0h]
  _BYTE v22[16]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v23; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24; // [rsp+78h] [rbp-88h]
  _QWORD v25[2]; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int32 *v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  __int64 v28; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v29[24]; // [rsp+A8h] [rbp-58h] BYREF
  int v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  void *v32; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v33; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v34; // [rsp+E8h] [rbp-18h]
  _QWORD *v35; // [rsp+F0h] [rbp-10h]
  __int64 v36; // [rsp+F8h] [rbp-8h]
  __int64 v37[5]; // [rsp+100h] [rbp+0h] BYREF
  char v38; // [rsp+128h] [rbp+28h]
  char v39; // [rsp+130h] [rbp+30h]
  void *v40; // [rsp+138h] [rbp+38h]
  void *v41; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v42[7]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD *v43; // [rsp+198h] [rbp+98h]
  void *retaddr; // [rsp+1D8h] [rbp+D8h]

  v35 = a2;
  Concurrency::task_options::task_options((Concurrency::task_options *)v37);
  v33 = 0LL;
  v34 = 0LL;
  v32 = retaddr;
  v39 = 1;
  v40 = retaddr;
  std::vector<void *>::_Copy_assign(&v41, (__int64)&v33);
  Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)&v32);
  Concurrency::details::_ContextCallback::_Assign((Concurrency::details::_ContextCallback *)v22, (void *)v37[4]);
  v22[8] = v38;
  v7 = *a1;
  if ( !*a1 )
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl(v6, 0LL);
  v8 = (volatile signed __int32 *)*((_QWORD *)v7 + 37);
  if ( v8 )
  {
    _InterlockedIncrement(v8 + 2);
    v8 = (volatile signed __int32 *)*((_QWORD *)v7 + 37);
  }
  v18 = *((_QWORD *)v7 + 36);
  v19 = v8;
  v20 = *((_QWORD *)v7 + 38);
  Concurrency::details::_ThenImplOptions::_CreateOptions((__int64)v25, v37, (__int64)v22, &v18);
  if ( v19 )
  {
    if ( _InterlockedExchangeAdd(v19 + 2, 0xFFFFFFFF) == 1 )
    {
      v9 = v19;
      (**(void (__fastcall ***)(volatile signed __int32 *))v19)(v19);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
    }
  }
  v36 = *a3;
  v42[0] = off_18026C780;
  v42[1] = v36;
  v43 = v42;
  v10 = v25[0];
  if ( !v25[0] )
  {
    v10 = *((_QWORD *)*a1 + 15);
    v25[0] = v10;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v23 = 0LL;
  v11 = v26;
  if ( v26 )
  {
    _InterlockedIncrement(v26 + 2);
    v11 = v26;
    v10 = v25[0];
  }
  *(_QWORD *)&v23 = v25[1];
  *((_QWORD *)&v23 + 1) = v11;
  v24 = v27;
  Concurrency::task<void>::_CreateImpl((__int64)a2, v10, &v23);
  *(_BYTE *)(*a2 + 12LL) = *((_BYTE *)*a1 + 12) != 0;
  *(_BYTE *)(*a2 + 13LL) = 0;
  v12 = *a2;
  *(_QWORD *)(v12 + 320) = v28;
  v13 = (void **)(v12 + 328);
  if ( v13 != (void **)v29 )
    std::vector<void *>::_Copy_assign(v13, (__int64)v29);
  v21 = operator new(0x88uLL);
  v14 = (struct Concurrency::details::_ContinuationTaskHandleBase *)Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,void,std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,void,std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>(
                                                                      (_DWORD)v21,
                                                                      (_DWORD)a1,
                                                                      (_DWORD)a2,
                                                                      (unsigned int)v42,
                                                                      v31,
                                                                      v30);
  Concurrency::details::_Task_impl_base::_ScheduleContinuation(*a1, v14);
  if ( v43 )
  {
    v15 = v42;
    LOBYTE(v15) = v43 != v42;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v43 + 32LL))(v43, v15);
    v43 = 0LL;
  }
  Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)&v28);
  v16 = v26;
  if ( v26 )
  {
    if ( _InterlockedExchangeAdd(v26 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
      if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
    }
  }
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)v22);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v37);
  return a2;
}
