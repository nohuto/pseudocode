/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@XV?$task@X@Concurrency@@@std@@EEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800EC730
 * Callers:
 *     <none>
 * Callees:
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x180047268 (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x1800E95D4 (-set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z.c)
 *     ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x1800E974C (-_CancelInternal@-$task_completion_event@E@Concurrency@@AEBA_NXZ.c)
 *     ??$_Cancel@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1800E9934 (--$_Cancel@V-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@-$task_completion_event@E.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::_Func_impl_no_alloc<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,void,Concurrency::task<void>>::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // r8
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rdx
  char v6; // bl
  volatile signed __int32 *v7; // rbx
  __int64 v8; // [rsp+20h] [rbp-40h]
  volatile signed __int32 *v9; // [rsp+28h] [rbp-38h]
  __int128 v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  __int128 v12; // [rsp+48h] [rbp-18h]
  __int64 v13; // [rsp+58h] [rbp-8h]

  v8 = *a2;
  v2 = *a2;
  v9 = (volatile signed __int32 *)a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  v3 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v2 + 8) == 3 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 16)) != *(_QWORD *)(v3 + 24) )
      goto LABEL_16;
    Concurrency::task_completion_event<unsigned char>::set((Concurrency::details::_Task_impl_base ****)v3);
    goto LABEL_11;
  }
  v4 = *(_QWORD *)(v8 + 16);
  if ( v4 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v11 = 0LL;
    v10 = 0LL;
    v5 = *(_QWORD *)(v8 + 24);
    if ( v5 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
      v4 = *(_QWORD *)(v8 + 16);
    }
    *(_QWORD *)&v10 = v4;
    *((_QWORD *)&v10 + 1) = *(_QWORD *)(v8 + 24);
    v6 = Concurrency::task_completion_event<unsigned char>::_Cancel<std::shared_ptr<Concurrency::details::_ExceptionHolder>>(
           (__int64 ***)v3,
           (__int64 **)&v10);
    Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)&v11);
    if ( !v6 )
      _InterlockedExchange(*(volatile __int32 **)(v8 + 16), 1);
  }
  else
  {
    Concurrency::task_completion_event<unsigned char>::_CancelInternal((__int64 ***)v3);
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 16)) == *(_QWORD *)(v3 + 24) )
  {
LABEL_11:
    v7 = *(volatile signed __int32 **)(v3 + 8);
    if ( v7 )
    {
      if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
        if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
      }
    }
    operator delete((void *)v3);
  }
LABEL_16:
  if ( v9 && !_InterlockedDecrement(v9 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( !_InterlockedDecrement(v9 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
}
