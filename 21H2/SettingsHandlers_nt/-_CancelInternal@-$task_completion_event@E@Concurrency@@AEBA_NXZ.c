/*
 * XREFs of ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x1800E974C
 * Callers:
 *     ??$_Cancel@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1800E9934 (--$_Cancel@V-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@-$task_completion_event@E.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@XV?$task@X@Concurrency@@@std@@EEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800EC730 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@XV-$task@X@Concurren.c)
 * Callees:
 *     ??1?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAA@XZ @ 0x1800E93B8 (--1-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::task_completion_event<unsigned char>::_CancelInternal(__int64 ***a1)
{
  __int64 **v2; // rdi
  char v4; // r14
  int v5; // eax
  __int64 *v6; // rbx
  __int64 *v7; // rbp
  __int64 **v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 *v12; // rdi
  __int64 v13; // r10
  __int128 v14; // [rsp+30h] [rbp-28h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-18h]

  v2 = *a1;
  if ( *((_BYTE *)*a1 + 129) )
    return 0;
  v14 = 0LL;
  v15 = 0LL;
  v4 = 0;
  v5 = _Mtx_lock((_Mtx_t)(v2 + 3));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
    __debugbreak();
  }
  v6 = 0LL;
  v7 = 0LL;
  if ( !*((_BYTE *)*a1 + 129) )
  {
    *((_BYTE *)*a1 + 129) = 1;
    v8 = *a1;
    if ( &v14 != (__int128 *)*a1 )
    {
      v6 = *v8;
      *(_QWORD *)&v14 = *v8;
      *v8 = 0LL;
      v7 = v8[1];
      *((_QWORD *)&v14 + 1) = v7;
      v8[1] = 0LL;
      v15 = v8[2];
      v8[2] = 0LL;
    }
    v4 = 1;
  }
  v9 = _Mtx_unlock((_Mtx_t)(v2 + 3));
  if ( v9 )
    std::_Throw_C_error(v9);
  v12 = (*a1)[14];
  if ( v4 && v6 != v7 )
  {
    do
    {
      v13 = *v6;
      if ( v12 )
      {
        LOBYTE(v11) = 1;
      }
      else
      {
        v10 = v13 + 16;
        v11 = 0LL;
      }
      LOBYTE(v10) = 1;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v6 + 8LL))(v13, v10, v11);
      v6 += 2;
    }
    while ( v6 != *((__int64 **)&v14 + 1) );
  }
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>((__int64)&v14);
  return v4;
}
