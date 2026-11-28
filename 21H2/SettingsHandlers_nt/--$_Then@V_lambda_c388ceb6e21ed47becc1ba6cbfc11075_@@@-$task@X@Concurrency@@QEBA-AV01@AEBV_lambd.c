/*
 * XREFs of ??$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@?$task@X@Concurrency@@QEBA?AV01@AEBV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@41@@Z @ 0x1800EB62C
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800EA400 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1800471FC (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x180047268 (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 *     ??0_ThenImplOptions@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@PEBVtask_continuation_context@2@Uscheduler_ptr@2@V_TaskCreationCallstack@12@W4_TaskInliningMode@12@@Z @ 0x1800475A4 (--0_ThenImplOptions@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@PEBVtask_continuati.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x180048334 (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 *     ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800486E0 (-_CreateImpl@-$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x18004B488 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     ??0?$_ContinuationTaskHandle@XXV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@U?$integral_constant@_N$00@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@0AEBV?$function@$$A6AXV?$task@X@Concurrency@@@Z@4@AEBVtask_continuation_context@2@W4_TaskInliningMode@details@2@@Z @ 0x1800EBCFC (--0-$_ContinuationTaskHandle@XXV-$function@$$A6AXV-$task@X@Concurrency@@@Z@std@@U-$integral_cons.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Concurrency::task<void>::_Then<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_>(
        Concurrency::details::_Task_impl_base **a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  Concurrency::details::_Task_impl_base *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdx
  volatile signed __int32 *v11; // rcx
  __int64 v12; // rcx
  void **v13; // rcx
  Concurrency::details::_Task_impl_base *v14; // rbx
  struct Concurrency::details::_ContinuationTaskHandleBase *v15; // rax
  _QWORD *v16; // rdx
  volatile signed __int32 *v17; // rbx
  unsigned int v19; // [rsp+38h] [rbp-C8h]
  __int128 v20; // [rsp+40h] [rbp-C0h]
  __int64 v21; // [rsp+50h] [rbp-B0h]
  __int128 v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h]
  __int128 v24; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+80h] [rbp-80h]
  _BYTE v26[24]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v27[2]; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  __int64 v30; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v31[24]; // [rsp+C8h] [rbp-38h] BYREF
  int v32; // [rsp+E0h] [rbp-20h]
  __int64 v33; // [rsp+E8h] [rbp-18h]
  void *v34; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v35; // [rsp+F8h] [rbp-8h]
  __int64 v36; // [rsp+108h] [rbp+8h]
  __int64 v37; // [rsp+110h] [rbp+10h]
  __int64 v38; // [rsp+118h] [rbp+18h]
  _QWORD v39[7]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD *v40; // [rsp+158h] [rbp+58h]
  void *retaddr; // [rsp+198h] [rbp+98h]

  v37 = a2;
  v8 = *a1;
  if ( !v8 )
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl(0LL, (const char *)a2);
  v9 = *((_QWORD *)v8 + 37);
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    v9 = *((_QWORD *)v8 + 37);
  }
  *(_QWORD *)&v20 = *((_QWORD *)v8 + 36);
  *((_QWORD *)&v20 + 1) = v9;
  v21 = *((_QWORD *)v8 + 38);
  Concurrency::task_continuation_context::task_continuation_context((Concurrency::task_continuation_context *)v26);
  v35 = 0LL;
  v36 = 0LL;
  v34 = retaddr;
  v24 = 0LL;
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  v24 = v20;
  v25 = v21;
  Concurrency::details::_ThenImplOptions::_ThenImplOptions(
    (__int64)v27,
    a4,
    (__int64)v26,
    &v24,
    (Concurrency::details::_TaskCreationCallstack *)&v34,
    -1);
  v38 = *a3;
  v39[0] = &std::_Func_impl_no_alloc<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,void,Concurrency::task<void>>::`vftable';
  v39[1] = v38;
  v40 = v39;
  v10 = v27[0];
  if ( !v27[0] )
    v10 = 2LL;
  v27[0] = v10;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  v22 = 0LL;
  v11 = v28;
  if ( v28 )
  {
    _InterlockedIncrement(v28 + 2);
    v11 = v28;
    v10 = v27[0];
  }
  *(_QWORD *)&v22 = v27[1];
  *((_QWORD *)&v22 + 1) = v11;
  v23 = v29;
  Concurrency::task<void>::_CreateImpl(a2, v10, &v22);
  *(_BYTE *)(*(_QWORD *)a2 + 12LL) = *((_BYTE *)*a1 + 12) != 0;
  *(_BYTE *)(*(_QWORD *)a2 + 13LL) = 0;
  v12 = *(_QWORD *)a2;
  *(_QWORD *)(v12 + 320) = v30;
  v13 = (void **)(v12 + 328);
  if ( v13 != (void **)v31 )
    std::vector<void *>::_Copy_assign(v13, (__int64)v31);
  v14 = *a1;
  v19 = (unsigned int)operator new(0x88uLL);
  v15 = (struct Concurrency::details::_ContinuationTaskHandleBase *)Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,std::function<void (Concurrency::task<void>)>,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>::_ContinuationTaskHandle<void,void,std::function<void (Concurrency::task<void>)>,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>(
                                                                      v19,
                                                                      (_DWORD)a1,
                                                                      a2,
                                                                      (unsigned int)v39,
                                                                      v33,
                                                                      v32);
  Concurrency::details::_Task_impl_base::_ScheduleContinuation(v14, v15);
  if ( v40 )
  {
    v16 = v39;
    LOBYTE(v16) = v40 != v39;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v40 + 32LL))(v40, v16);
    v40 = 0LL;
  }
  Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)&v30);
  v17 = v28;
  if ( v28 )
  {
    if ( _InterlockedExchangeAdd(v28 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
      if ( _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
    }
  }
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)v26);
  if ( *((_QWORD *)&v20 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v20 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (***((void (__fastcall ****)(_QWORD))&v20 + 1))(*((_QWORD *)&v20 + 1));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v20 + 1) + 12LL), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v20 + 1) + 8LL))(*((_QWORD *)&v20 + 1));
    }
  }
  return a2;
}
