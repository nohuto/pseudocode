/*
 * XREFs of Concurrency::task_void_::task_void___lambda_7cd462d48528eed418d2c268ace7b560___ @ 0x180139304
 * Callers:
 *     Concurrency::create_task__lambda_7cd462d48528eed418d2c268ace7b560___ @ 0x18013B124 (Concurrency--create_task__lambda_7cd462d48528eed418d2c268ace7b560___.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXXZ @ 0x1801272BC (-_Tidy@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXXZ.c)
 *     Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_7cd462d48528eed418d2c268ace7b560___ @ 0x18013AC88 (Concurrency--task_unsigned_char_--_TaskInitWithFunctor_void__lambda_7cd462d48528eed418d2c268ace7.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18013C2FC (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18013C408 (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x180140DA8 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x180140E10 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x180142034 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Concurrency::task_void_::task_void___lambda_7cd462d48528eed418d2c268ace7b560___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r8
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rdx
  void **v9; // rdx
  char v10; // bl
  void *v11; // rcx
  __int64 v12; // rax
  void **v13; // rdx
  _BYTE v15[16]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v16; // [rsp+40h] [rbp-19h]
  void *v17; // [rsp+48h] [rbp-11h] BYREF
  __int128 v18; // [rsp+50h] [rbp-9h] BYREF
  __int64 v19; // [rsp+60h] [rbp+7h]
  _QWORD *v20; // [rsp+68h] [rbp+Fh]
  _BYTE v21[8]; // [rsp+70h] [rbp+17h] BYREF
  _BYTE v22[56]; // [rsp+78h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]
  __int64 v24; // [rsp+C8h] [rbp+6Fh] BYREF

  v24 = a2;
  v20 = a1;
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v15, a3, a3, a4);
  v16 = *(_QWORD *)(v6 + 16);
  v7 = *(volatile signed __int32 **)(v6 + 24);
  if ( v7 )
    _InterlockedIncrement(v7 + 2);
  v8 = (__int64)v7;
  if ( !v7 )
    v8 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl(a1, v8, v15);
  if ( v7 )
    Concurrency::details::_RefCounter::_Release((Concurrency::details::_RefCounter *)v7);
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
    v18 = 0LL;
    v19 = 0LL;
    v17 = retaddr;
    v9 = &v17;
    v10 = 2;
  }
  v12 = *a1;
  *(_QWORD *)(v12 + 320) = v11;
  v13 = v9 + 1;
  if ( (void **)(v12 + 328) != v13 )
    std::vector<void *>::_Copy_assign(v12 + 328, v13);
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    std::vector<void *>::_Tidy((__int64)&v18);
  }
  if ( (v10 & 1) != 0 )
    std::vector<void *>::_Tidy((__int64)v22);
  Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_7cd462d48528eed418d2c268ace7b560___(a1, &v24);
  return a1;
}
