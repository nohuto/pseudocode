/*
 * XREFs of ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z @ 0x1800E94A8
 * Callers:
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x1800EB1B8 (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 * Callees:
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x18004B354 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@1@QEAV21@AEBV21@@Z @ 0x1800EA058 (--$_Emplace_reallocate@AEBV-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@@-$vector@V-$.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::task_completion_event<unsigned char>::_RegisterTask(
        __int64 *a1,
        Concurrency::details::_Task_impl_base **a2)
{
  int v4; // edi
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  Concurrency::details::_Task_impl_base **v8; // rdx
  Concurrency::details::_Task_impl_base *v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r9
  int v13; // edi
  __int64 v14; // r8

  v4 = 0;
  v5 = (struct _Mtx_internal_imp_t *)(*a1 + 24);
  v6 = _Mtx_lock(v5);
  if ( v6 )
    std::_Throw_C_error(v6);
  v7 = *a1;
  if ( *(_QWORD *)(*a1 + 112) )
  {
    v4 = 2;
  }
  else if ( *(_BYTE *)(v7 + 128) )
  {
    v4 = 1;
  }
  else
  {
    v8 = *(Concurrency::details::_Task_impl_base ***)(v7 + 8);
    if ( *(Concurrency::details::_Task_impl_base ***)(v7 + 16) == v8 )
    {
      std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Emplace_reallocate<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>> const &>(
        v7,
        v8,
        a2);
    }
    else
    {
      *v8 = 0LL;
      v8[1] = 0LL;
      v9 = a2[1];
      if ( v9 )
        _InterlockedIncrement((volatile signed __int32 *)v9 + 2);
      *v8 = *a2;
      v8[1] = a2[1];
      *(_QWORD *)(v7 + 8) += 16LL;
    }
  }
  v10 = _Mtx_unlock(v5);
  if ( v10 )
    std::_Throw_C_error(v10);
  v13 = v4 - 1;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      v14 = *a1 + 112;
      LOBYTE(v12) = 1;
      LOBYTE(v14) = 1;
      LOBYTE(v11) = 1;
      (*(void (__fastcall **)(Concurrency::details::_Task_impl_base *, __int64, __int64, __int64, __int64))(*(_QWORD *)*a2 + 8LL))(
        *a2,
        v11,
        v14,
        v12,
        *a1 + 112);
    }
  }
  else
  {
    Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(*a2, *(_BYTE *)(*a1 + 104));
  }
}
