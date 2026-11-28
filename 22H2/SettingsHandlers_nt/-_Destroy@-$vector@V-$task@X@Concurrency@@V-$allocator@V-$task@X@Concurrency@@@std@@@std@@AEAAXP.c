/*
 * XREFs of ?_Destroy@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAXPEAV?$task@X@Concurrency@@0@Z @ 0x1800E8ACC
 * Callers:
 *     _std::vector_Concurrency::task_void__std::allocator_Concurrency::task_void_____::_Emplace_reallocate_Concurrency::task_void____::_1_::catch$6 @ 0x1802375AC (_std--vector_Concurrency--task_void__std--allocator_Concurrency--task_void_____--_Emplace_reallo.c)
 *     _std::vector_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char____std::allocator_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char_______::_Emplace_reallocate_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char____const_&__::_1_::catch$0 @ 0x1802375E6 (_std--vector_std--shared_ptr_Concurrency--details--_Task_impl_unsigned_char____std--allocator_st.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::vector<Concurrency::task<void>>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  volatile signed __int32 *v5; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      v5 = *(volatile signed __int32 **)(v4 + 8);
      if ( v5 )
      {
        result = (unsigned int)_InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF);
        if ( (_DWORD)result == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
          result = (unsigned int)_InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF);
          if ( (_DWORD)result == 1 )
            result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
        }
      }
      v4 += 16LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
