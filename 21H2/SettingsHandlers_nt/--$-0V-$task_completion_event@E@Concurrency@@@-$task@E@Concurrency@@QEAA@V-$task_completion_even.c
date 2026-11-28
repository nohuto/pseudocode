/*
 * XREFs of ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x1800EB1B8
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800EA400 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x180047268 (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18004746C (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x18004A934 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x18004B488 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z @ 0x1800E94A8 (-_RegisterTask@-$task_completion_event@E@Concurrency@@AEAAXAEBV-$shared_ptr@U-$_Task_impl@E@deta.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
Concurrency::details::_Task_impl_base **__fastcall Concurrency::task<unsigned char>::task<unsigned char>(
        Concurrency::details::_Task_impl_base **a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rsi
  __int64 v8; // rdx
  void **v9; // rdx
  char v10; // bl
  void *v11; // rcx
  Concurrency::details::_Task_impl_base *v12; // rax
  __int64 v13; // rdx
  volatile signed __int32 *v14; // rbx
  __int128 v16; // [rsp+20h] [rbp-39h] BYREF
  __int64 v17; // [rsp+30h] [rbp-29h]
  void *v18; // [rsp+38h] [rbp-21h] BYREF
  __int128 v19; // [rsp+40h] [rbp-19h]
  __int64 v20; // [rsp+50h] [rbp-9h]
  _BYTE v21[88]; // [rsp+58h] [rbp-1h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a1 = 0LL;
  a1[1] = 0LL;
  v16 = 0LL;
  v6 = *(_QWORD *)(a3 + 8);
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v6 = *(_QWORD *)(a3 + 8);
  }
  *(_QWORD *)&v16 = *(_QWORD *)a3;
  *((_QWORD *)&v16 + 1) = v6;
  v17 = *(_QWORD *)(a3 + 16);
  v7 = *(volatile signed __int32 **)(a3 + 24);
  if ( v7 )
    _InterlockedIncrement(v7 + 2);
  v8 = (__int64)v7;
  if ( !v7 )
    v8 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl(a1, v8, (__int64 *)&v16);
  if ( v7 && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  if ( *(_BYTE *)(a3 + 48) )
  {
    v9 = (void **)Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
                    (Concurrency::details::_TaskCreationCallstack *)v21,
                    (const struct Concurrency::details::_TaskCreationCallstack *)(a3 + 56));
    v10 = 1;
    v11 = *v9;
  }
  else
  {
    v11 = retaddr;
    v19 = 0LL;
    v20 = 0LL;
    v18 = retaddr;
    v9 = &v18;
    v10 = 2;
  }
  v12 = *a1;
  *((_QWORD *)v12 + 40) = v11;
  v13 = (__int64)(v9 + 1);
  if ( (Concurrency::details::_Task_impl_base *)((char *)v12 + 328) != (Concurrency::details::_Task_impl_base *)v13 )
    std::vector<void *>::_Copy_assign((void **)v12 + 41, v13);
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)&v18);
  }
  if ( (v10 & 1) != 0 )
    Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)v21);
  Concurrency::task_completion_event<unsigned char>::_RegisterTask(a2, a1);
  v14 = (volatile signed __int32 *)a2[1];
  if ( v14 )
  {
    if ( _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
      if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
    }
  }
  return a1;
}
