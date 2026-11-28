/*
 * XREFs of ??1?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAA@XZ @ 0x1800E85D8
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800E818C (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x1800E87F4 (-set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z.c)
 *     ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x1800E896C (-_CancelInternal@-$task_completion_event@E@Concurrency@@AEBA_NXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@EEAAXXZ @ 0x1800E9480 (-_Destroy@-$_Ref_count_obj@U-$_Task_completion_event_impl@E@details@Concurrency@@@std@@EEAAXXZ.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800ECD0C (-DeleteUserDictionary@@YAJXZ.c)
 *     _DeleteIMEHistory_::_1_::dtor$0 @ 0x1802374C2 (_DeleteIMEHistory_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_unsigned_char_::set_::_1_::dtor$0 @ 0x180237552 (_Concurrency--task_completion_event_unsigned_char_--set_--_1_--dtor$0.c)
 *     _DeleteUserDictionary_::_1_::dtor$0 @ 0x180237C7C (_DeleteUserDictionary_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>(
        __int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // r14
  _QWORD *v4; // rbp
  volatile signed __int32 *v5; // rsi
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx

  v1 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_QWORD **)(a1 + 8);
    v4 = *(_QWORD **)a1;
    if ( v1 != v3 )
    {
      do
      {
        v5 = (volatile signed __int32 *)v4[1];
        if ( v5 )
        {
          if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
            if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
          }
        }
        v4 += 2;
      }
      while ( v4 != v3 );
    }
    v6 = (*(_QWORD *)(a1 + 16) - (_QWORD)v1) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v6 >= 0x1000 )
    {
      v7 = *(v1 - 1);
      v8 = v6 + 39;
      if ( (unsigned __int64)v1 - v7 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v7, v8);
        __debugbreak();
        JUMPOUT(0x1800E86C2LL);
      }
      v1 = (_QWORD *)*(v1 - 1);
    }
    operator delete(v1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
