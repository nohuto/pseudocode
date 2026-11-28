/*
 * XREFs of Concurrency::task_long_::task_long___lambda_f32b443ea632ef746d685a25b08e7c2d___ @ 0x18013AAF0
 * Callers:
 *     Concurrency::create_task__lambda_f32b443ea632ef746d685a25b08e7c2d___ @ 0x180139518 (Concurrency--create_task__lambda_f32b443ea632ef746d685a25b08e7c2d___.c)
 * Callees:
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x180047268 (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18004746C (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x18004801C (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x18004B488 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     ?_CreateImpl@?$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x18013ACCC (-_CreateImpl@-$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
Concurrency::details::_Task_impl_base **__fastcall Concurrency::task_long_::task_long___lambda_f32b443ea632ef746d685a25b08e7c2d___(
        Concurrency::details::_Task_impl_base **a1,
        _OWORD *a2,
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
  Concurrency::details::_Task_impl_base *v14; // rbx
  char *v15; // rdx
  Concurrency::details::_Task_impl_base *v16; // rax
  __int128 v18; // [rsp+28h] [rbp-58h] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h]
  void *v20; // [rsp+40h] [rbp-40h] BYREF
  __int128 v21; // [rsp+48h] [rbp-38h]
  __int64 v22; // [rsp+58h] [rbp-28h]
  _BYTE v23[32]; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  *a1 = 0LL;
  a1[1] = 0LL;
  v18 = 0LL;
  v6 = *(_QWORD *)(a3 + 8);
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v6 = *(_QWORD *)(a3 + 8);
  }
  *(_QWORD *)&v18 = *(_QWORD *)a3;
  *((_QWORD *)&v18 + 1) = v6;
  v19 = *(_QWORD *)(a3 + 16);
  v7 = *(volatile signed __int32 **)(a3 + 24);
  if ( v7 )
    _InterlockedIncrement(v7 + 2);
  v8 = (__int64)v7;
  if ( !v7 )
    v8 = 2LL;
  Concurrency::task<long>::_CreateImpl(a1, v8, &v18);
  if ( v7 && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  if ( *(_BYTE *)(a3 + 48) )
  {
    v9 = (void **)Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
                    (Concurrency::details::_TaskCreationCallstack *)v23,
                    (const struct Concurrency::details::_TaskCreationCallstack *)(a3 + 56));
    v10 = 1;
    v11 = *v9;
  }
  else
  {
    v11 = retaddr;
    v21 = 0LL;
    v22 = 0LL;
    v20 = retaddr;
    v9 = &v20;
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
    Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)&v20);
  }
  if ( (v10 & 1) != 0 )
    Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)v23);
  *((_BYTE *)*a1 + 12) = 0;
  *((_BYTE *)*a1 + 13) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask(
    (Concurrency::details::_Task_impl_base *)((char *)*a1 + 352),
    0);
  v14 = *a1;
  v15 = (char *)operator new(0x28uLL);
  *(_QWORD *)v15 = &off_180260DC0;
  *((_QWORD *)v15 + 1) = 0LL;
  *((_QWORD *)v15 + 2) = 0LL;
  v16 = a1[1];
  if ( v16 )
    _InterlockedIncrement((volatile signed __int32 *)v16 + 2);
  *((_QWORD *)v15 + 1) = *a1;
  *((_QWORD *)v15 + 2) = a1[1];
  *(_QWORD *)v15 = &off_180260DD0;
  *(_OWORD *)(v15 + 24) = *a2;
  Concurrency::details::_Task_impl_base::_ScheduleTask(v14, (void **)v15, 0);
  return a1;
}
