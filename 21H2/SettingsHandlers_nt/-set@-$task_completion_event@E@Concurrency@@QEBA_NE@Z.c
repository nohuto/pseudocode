/*
 * XREFs of ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x1800E95D4
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800EA400 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@XV?$task@X@Concurrency@@@std@@EEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800EC730 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@XV-$task@X@Concurren.c)
 * Callees:
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x18004B354 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ??1?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAA@XZ @ 0x1800E93B8 (--1-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::task_completion_event<unsigned char>::set(Concurrency::details::_Task_impl_base ****a1)
{
  Concurrency::details::_Task_impl_base ***v2; // rdi
  char v3; // bp
  int v4; // eax
  Concurrency::details::_Task_impl_base ***v5; // rax
  char v6; // si
  Concurrency::details::_Task_impl_base ***v7; // rcx
  Concurrency::details::_Task_impl_base **v8; // rbx
  int v9; // eax
  Concurrency::details::_Task_impl_base *v11; // rcx
  char *v12; // rdx
  __int128 v13; // [rsp+30h] [rbp-28h] BYREF
  Concurrency::details::_Task_impl_base **v14; // [rsp+40h] [rbp-18h]

  v2 = *a1;
  if ( *((_BYTE *)*a1 + 128) || *((_BYTE *)v2 + 129) )
    return 0;
  v13 = 0LL;
  v14 = 0LL;
  v3 = 0;
  v4 = _Mtx_lock((_Mtx_t)(v2 + 3));
  if ( v4 )
  {
    std::_Throw_C_error(v4);
    __debugbreak();
  }
  v5 = *a1;
  v6 = 1;
  if ( *((_BYTE *)*a1 + 128) || *((_BYTE *)v5 + 129) )
  {
    v8 = 0LL;
  }
  else
  {
    *((_BYTE *)v5 + 104) = 0;
    *((_BYTE *)*a1 + 128) = 1;
    v7 = *a1;
    v8 = 0LL;
    if ( &v13 != (__int128 *)*a1 )
    {
      v8 = *v7;
      *(_QWORD *)&v13 = *v7;
      *v7 = 0LL;
      *((_QWORD *)&v13 + 1) = v7[1];
      v7[1] = 0LL;
      v14 = v7[2];
      v7[2] = 0LL;
    }
    v3 = 1;
  }
  v9 = _Mtx_unlock((_Mtx_t)(v2 + 3));
  if ( v9 )
    std::_Throw_C_error(v9);
  if ( v3 )
  {
    while ( v8 != *((Concurrency::details::_Task_impl_base ***)&v13 + 1) )
    {
      v11 = *v8;
      if ( *((_DWORD *)*v8 + 2) == 2 )
      {
        v12 = (char *)v11 + 16;
        LOBYTE(v12) = 1;
        (*(void (__fastcall **)(Concurrency::details::_Task_impl_base *, char *, _QWORD, _QWORD, __int64))(*(_QWORD *)v11 + 8LL))(
          v11,
          v12,
          0LL,
          0LL,
          (__int64)v11 + 16);
      }
      else
      {
        Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v11, *((_BYTE *)*a1 + 104));
      }
      v8 += 2;
    }
  }
  else
  {
    v6 = 0;
  }
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>((__int64)&v13);
  return v6;
}
