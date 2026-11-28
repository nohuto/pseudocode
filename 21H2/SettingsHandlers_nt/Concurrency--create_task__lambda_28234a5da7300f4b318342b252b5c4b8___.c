/*
 * XREFs of Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___ @ 0x1800E9C5C
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800E8F6C (-DeleteIMEHistory@@YAJ_N@Z.c)
 * Callees:
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x180047268 (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180048778 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x18004B488 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     Concurrency::task_void_::task_void___lambda_28234a5da7300f4b318342b252b5c4b8___ @ 0x1800EAA88 (Concurrency--task_void_--task_void___lambda_28234a5da7300f4b318342b252b5c4b8___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rdx
  void *v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v8 = 0LL;
  v9 = 0LL;
  v7 = retaddr;
  *(_BYTE *)(a3 + 48) = 1;
  *(_QWORD *)(a3 + 56) = retaddr;
  if ( (__int128 *)(a3 + 64) != &v8 )
    std::vector<void *>::_Copy_assign((void **)(a3 + 64), (__int64)&v8);
  Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)&v7);
  Concurrency::task_void_::task_void___lambda_28234a5da7300f4b318342b252b5c4b8___(a1, v5, a3);
  Concurrency::task_options::~task_options((Concurrency::task_options *)a3);
  return a1;
}
