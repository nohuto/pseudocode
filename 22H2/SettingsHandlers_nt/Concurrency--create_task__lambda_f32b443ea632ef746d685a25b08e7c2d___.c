/*
 * XREFs of Concurrency::create_task__lambda_f32b443ea632ef746d685a25b08e7c2d___ @ 0x180138738
 * Callers:
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x1801351F8 (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 * Callees:
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x180047268 (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180048778 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x18004B488 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     Concurrency::task_long_::task_long___lambda_f32b443ea632ef746d685a25b08e7c2d___ @ 0x180139D10 (Concurrency--task_long_--task_long___lambda_f32b443ea632ef746d685a25b08e7c2d___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::create_task__lambda_f32b443ea632ef746d685a25b08e7c2d___(
        __int64 a1,
        _OWORD *a2,
        __int64 a3)
{
  _BYTE v7[24]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)&v7[8] = 0LL;
  v8 = 0LL;
  *(_QWORD *)v7 = retaddr;
  *(_BYTE *)(a3 + 48) = 1;
  *(_QWORD *)(a3 + 56) = retaddr;
  if ( (_BYTE *)(a3 + 64) != &v7[8] )
    std::vector<void *>::_Copy_assign((void **)(a3 + 64), (__int64)&v7[8]);
  Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)v7);
  *(_OWORD *)v7 = *a2;
  Concurrency::task_long_::task_long___lambda_f32b443ea632ef746d685a25b08e7c2d___(a1, v7, a3);
  Concurrency::task_options::~task_options((Concurrency::task_options *)a3);
  return a1;
}
