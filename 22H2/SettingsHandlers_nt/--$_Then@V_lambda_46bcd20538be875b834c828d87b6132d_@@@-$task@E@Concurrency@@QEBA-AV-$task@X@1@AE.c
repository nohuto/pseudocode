/*
 * XREFs of ??$_Then@V_lambda_46bcd20538be875b834c828d87b6132d_@@@?$task@E@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_46bcd20538be875b834c828d87b6132d_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@51@@Z @ 0x1800EA574
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800E9620 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x180047268 (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 *     ??0_ThenImplOptions@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@PEBVtask_continuation_context@2@Uscheduler_ptr@2@V_TaskCreationCallstack@12@W4_TaskInliningMode@12@@Z @ 0x1800475A4 (--0_ThenImplOptions@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@PEBVtask_continuati.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x180048334 (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 *     ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800486E0 (-_CreateImpl@-$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x18004B488 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     ??0?$_ContinuationTaskHandle@EXV?$function@$$A6AXE@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@0AEBV?$function@$$A6AXE@Z@4@AEBVtask_continuation_context@2@W4_TaskInliningMode@details@2@@Z @ 0x1800EB26C (--0-$_ContinuationTaskHandle@EXV-$function@$$A6AXE@Z@std@@U-$integral_constant@_N$0A@@2@U_TypeSe.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall Concurrency::task<unsigned char>::_Then<_lambda_46bcd20538be875b834c828d87b6132d_>(
        Concurrency::details::_Task_impl_base **a1,
        _QWORD *a2)
{
  Concurrency::details::_Task_impl_base *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  volatile signed __int32 *v7; // rcx
  __int64 v8; // rcx
  void **v9; // rcx
  Concurrency::details::_Task_impl_base *v10; // rbx
  struct Concurrency::details::_ContinuationTaskHandleBase *v11; // rax
  _QWORD *v12; // rdx
  volatile signed __int32 *v13; // rbx
  unsigned int v15; // [rsp+38h] [rbp-C8h]
  __int128 v16; // [rsp+40h] [rbp-C0h]
  __int64 v17; // [rsp+50h] [rbp-B0h]
  __int128 v18; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h]
  __int128 v20; // [rsp+70h] [rbp-90h] BYREF
  __int64 v21; // [rsp+80h] [rbp-80h]
  _BYTE v22[24]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v23[2]; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v24; // [rsp+B0h] [rbp-50h]
  __int64 v25; // [rsp+B8h] [rbp-48h]
  __int64 v26; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v27[24]; // [rsp+C8h] [rbp-38h] BYREF
  int v28; // [rsp+E0h] [rbp-20h]
  __int64 v29; // [rsp+E8h] [rbp-18h]
  void *v30; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v31; // [rsp+F8h] [rbp-8h]
  __int64 v32; // [rsp+108h] [rbp+8h]
  _QWORD *v33; // [rsp+110h] [rbp+10h]
  _QWORD v34[7]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD *v35; // [rsp+158h] [rbp+58h]
  void *retaddr; // [rsp+188h] [rbp+88h]

  v33 = a2;
  v4 = *a1;
  v5 = *((_QWORD *)v4 + 37);
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    v5 = *((_QWORD *)v4 + 37);
  }
  *(_QWORD *)&v16 = *((_QWORD *)v4 + 36);
  *((_QWORD *)&v16 + 1) = v5;
  v17 = *((_QWORD *)v4 + 38);
  Concurrency::task_continuation_context::task_continuation_context((Concurrency::task_continuation_context *)v22);
  v31 = 0LL;
  v32 = 0LL;
  v30 = retaddr;
  v20 = 0LL;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  v20 = v16;
  v21 = v17;
  Concurrency::details::_ThenImplOptions::_ThenImplOptions(
    (__int64)v23,
    0LL,
    (__int64)v22,
    &v20,
    (Concurrency::details::_TaskCreationCallstack *)&v30,
    -1);
  v34[0] = &std::_Func_impl_no_alloc<_lambda_46bcd20538be875b834c828d87b6132d_,void,unsigned char>::`vftable';
  v35 = v34;
  v6 = v23[0];
  if ( !v23[0] )
  {
    v6 = *((_QWORD *)*a1 + 15);
    v23[0] = v6;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v18 = 0LL;
  v7 = v24;
  if ( v24 )
  {
    _InterlockedIncrement(v24 + 2);
    v7 = v24;
    v6 = v23[0];
  }
  *(_QWORD *)&v18 = v23[1];
  *((_QWORD *)&v18 + 1) = v7;
  v19 = v25;
  Concurrency::task<void>::_CreateImpl((__int64)a2, v6, &v18);
  *(_BYTE *)(*a2 + 12LL) = *((_BYTE *)*a1 + 12) != 0;
  *(_BYTE *)(*a2 + 13LL) = 0;
  v8 = *a2;
  *(_QWORD *)(v8 + 320) = v26;
  v9 = (void **)(v8 + 328);
  if ( v9 != (void **)v27 )
    std::vector<void *>::_Copy_assign(v9, (__int64)v27);
  v10 = *a1;
  v15 = (unsigned int)operator new(0x88uLL);
  v11 = (struct Concurrency::details::_ContinuationTaskHandleBase *)Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,std::function<void (unsigned char)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_ContinuationTaskHandle<unsigned char,void,std::function<void (unsigned char)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>(
                                                                      v15,
                                                                      (_DWORD)a1,
                                                                      (_DWORD)a2,
                                                                      (unsigned int)v34,
                                                                      v29,
                                                                      v28);
  Concurrency::details::_Task_impl_base::_ScheduleContinuation(v10, v11);
  if ( v35 )
  {
    v12 = v34;
    LOBYTE(v12) = v35 != v34;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v35 + 32LL))(v35, v12);
    v35 = 0LL;
  }
  Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)&v26);
  v13 = v24;
  if ( v24 )
  {
    if ( _InterlockedExchangeAdd(v24 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
  }
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)v22);
  if ( *((_QWORD *)&v16 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v16 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (***((void (__fastcall ****)(_QWORD))&v16 + 1))(*((_QWORD *)&v16 + 1));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v16 + 1) + 12LL), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v16 + 1) + 8LL))(*((_QWORD *)&v16 + 1));
    }
  }
  return a2;
}
