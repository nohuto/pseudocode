/*
 * XREFs of Concurrency::task_void_::task_void___lambda_28234a5da7300f4b318342b252b5c4b8___ @ 0x1800E9CA8
 * Callers:
 *     Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___ @ 0x1800E8E7C (Concurrency--create_task__lambda_28234a5da7300f4b318342b252b5c4b8___.c)
 * Callees:
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x180047268 (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18004746C (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x18004801C (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x18004A934 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x18004B488 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
Concurrency::details::_Task_impl_base **__fastcall Concurrency::task_void_::task_void___lambda_28234a5da7300f4b318342b252b5c4b8___(
        Concurrency::details::_Task_impl_base **a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rcx
  volatile signed __int32 *v6; // r14
  __int64 v7; // rdx
  void **v8; // rdx
  char v9; // bl
  void *v10; // rcx
  Concurrency::details::_Task_impl_base *v11; // rax
  __int64 v12; // rdx
  Concurrency::details::_Task_impl_base *v13; // rbx
  void **v14; // rdx
  Concurrency::details::_Task_impl_base *v15; // rax
  __int128 v17; // [rsp+20h] [rbp-39h] BYREF
  __int64 v18; // [rsp+30h] [rbp-29h]
  void *v19; // [rsp+38h] [rbp-21h] BYREF
  __int128 v20; // [rsp+40h] [rbp-19h]
  __int64 v21; // [rsp+50h] [rbp-9h]
  _BYTE v22[88]; // [rsp+58h] [rbp-1h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a1 = 0LL;
  a1[1] = 0LL;
  v17 = 0LL;
  v5 = *(_QWORD *)(a3 + 8);
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    v5 = *(_QWORD *)(a3 + 8);
  }
  *(_QWORD *)&v17 = *(_QWORD *)a3;
  *((_QWORD *)&v17 + 1) = v5;
  v18 = *(_QWORD *)(a3 + 16);
  v6 = *(volatile signed __int32 **)(a3 + 24);
  if ( v6 )
    _InterlockedIncrement(v6 + 2);
  v7 = (__int64)v6;
  if ( !v6 )
    v7 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl(a1, v7, (__int64 *)&v17);
  if ( v6 && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  if ( *(_BYTE *)(a3 + 48) )
  {
    v8 = (void **)Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
                    (Concurrency::details::_TaskCreationCallstack *)v22,
                    (const struct Concurrency::details::_TaskCreationCallstack *)(a3 + 56));
    v9 = 1;
    v10 = *v8;
  }
  else
  {
    v10 = retaddr;
    v20 = 0LL;
    v21 = 0LL;
    v19 = retaddr;
    v8 = &v19;
    v9 = 2;
  }
  v11 = *a1;
  *((_QWORD *)v11 + 40) = v10;
  v12 = (__int64)(v8 + 1);
  if ( (Concurrency::details::_Task_impl_base *)((char *)v11 + 328) != (Concurrency::details::_Task_impl_base *)v12 )
    std::vector<void *>::_Copy_assign((void **)v11 + 41, v12);
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)&v19);
  }
  if ( (v9 & 1) != 0 )
    Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)v22);
  *((_BYTE *)*a1 + 12) = 0;
  *((_BYTE *)*a1 + 13) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask(
    (Concurrency::details::_Task_impl_base *)((char *)*a1 + 352),
    0);
  v13 = *a1;
  v14 = (void **)operator new(0x20uLL);
  *v14 = &off_18025B5D0;
  v14[1] = 0LL;
  v14[2] = 0LL;
  v15 = a1[1];
  if ( v15 )
    _InterlockedIncrement((volatile signed __int32 *)v15 + 2);
  v14[1] = *a1;
  v14[2] = a1[1];
  *v14 = &off_18025B538;
  Concurrency::details::_Task_impl_base::_ScheduleTask(v13, v14, 0);
  return a1;
}
