/*
 * XREFs of ?_Change_array@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@2@_K1@Z @ 0x1800E9B00
 * Callers:
 *     ??$_Emplace_reallocate@V?$task@X@Concurrency@@@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAPEAV?$task@X@Concurrency@@QEAV23@$$QEAV23@@Z @ 0x1800E907C (--$_Emplace_reallocate@V-$task@X@Concurrency@@@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$t.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@1@QEAV21@AEBV21@@Z @ 0x1800E9278 (--$_Emplace_reallocate@AEBV-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@@-$vector@V-$.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v4; // rbx
  _QWORD *v9; // r12
  volatile signed __int32 *v10; // rsi
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx

  v4 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(_QWORD **)(a1 + 8);
    if ( v4 != v9 )
    {
      do
      {
        v10 = (volatile signed __int32 *)v4[1];
        if ( v10 )
        {
          if ( _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
            if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
          }
        }
        v4 += 2;
      }
      while ( v4 != v9 );
      v4 = *(_QWORD **)a1;
    }
    v11 = (*(_QWORD *)(a1 + 16) - (_QWORD)v4) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v11 >= 0x1000 )
    {
      v12 = *(v4 - 1);
      v13 = v11 + 39;
      if ( (unsigned __int64)v4 - v12 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v12, v13);
        __debugbreak();
        JUMPOUT(0x1800E9C06LL);
      }
      v4 = (_QWORD *)*(v4 - 1);
    }
    operator delete(v4);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 16) = a2 + 16 * a4;
  *(_QWORD *)(a1 + 8) = a2 + 16 * a3;
}
