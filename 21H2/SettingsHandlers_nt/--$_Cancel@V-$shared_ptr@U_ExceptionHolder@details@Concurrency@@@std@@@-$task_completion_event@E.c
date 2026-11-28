/*
 * XREFs of ??$_Cancel@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1800E9934
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@XV?$task@X@Concurrency@@@std@@EEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800EC730 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@XV-$task@X@Concurren.c)
 * Callees:
 *     ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x1800E974C (-_CancelInternal@-$task_completion_event@E@Concurrency@@AEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::task_completion_event<unsigned char>::_Cancel<std::shared_ptr<Concurrency::details::_ExceptionHolder>>(
        __int64 ***a1,
        __int64 **a2)
{
  volatile signed __int32 *v4; // r8
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  __int64 **v7; // rcx
  volatile signed __int32 *v8; // rdx
  volatile signed __int32 *v9; // rsi
  int v10; // eax
  char v11; // si
  int v12; // eax
  volatile signed __int32 *v13; // rbx
  __int64 *v15; // [rsp+20h] [rbp-10h]
  volatile signed __int32 *v16; // [rsp+28h] [rbp-8h]

  v4 = (volatile signed __int32 *)a2[1];
  if ( v4 )
  {
    _InterlockedIncrement(v4 + 2);
    v4 = (volatile signed __int32 *)a2[1];
  }
  v15 = *a2;
  v16 = v4;
  v5 = (struct _Mtx_internal_imp_t *)(*a1 + 3);
  v6 = _Mtx_lock(v5);
  if ( v6 )
  {
    std::_Throw_C_error(v6);
    __debugbreak();
  }
  v7 = *a1;
  if ( *((_BYTE *)*a1 + 128) || *((_BYTE *)v7 + 129) || v7[14] )
  {
    v12 = _Mtx_unlock(v5);
    if ( v12 )
      std::_Throw_C_error(v12);
    if ( v16 )
    {
      if ( !_InterlockedDecrement(v16 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
        if ( !_InterlockedDecrement(v16 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
      }
    }
    v11 = 0;
  }
  else
  {
    v8 = v16;
    if ( v16 )
    {
      _InterlockedIncrement(v16 + 2);
      v8 = v16;
      v7 = *a1;
    }
    v7[14] = v15;
    v9 = (volatile signed __int32 *)v7[15];
    v7[15] = (__int64 *)v8;
    if ( v9 )
    {
      if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
        if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
      }
    }
    v10 = _Mtx_unlock(v5);
    if ( v10 )
      std::_Throw_C_error(v10);
    if ( v16 )
    {
      if ( _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
        if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
      }
    }
    v11 = Concurrency::task_completion_event<unsigned char>::_CancelInternal(a1);
  }
  v13 = (volatile signed __int32 *)a2[1];
  if ( v13 )
  {
    if ( !_InterlockedDecrement(v13 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( !_InterlockedDecrement(v13 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
  }
  return v11;
}
