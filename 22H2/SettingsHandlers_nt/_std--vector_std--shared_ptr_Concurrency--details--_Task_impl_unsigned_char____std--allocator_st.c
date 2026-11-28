/*
 * XREFs of _std::vector_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char____std::allocator_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char_______::_Emplace_reallocate_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char____const_&__::_1_::catch$0 @ 0x1802375E6
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@QEAAXQEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@2@_K@Z @ 0x180070820 (-deallocate@-$allocator@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simp.c)
 *     ?_Destroy@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAXPEAV?$task@X@Concurrency@@0@Z @ 0x1800E8ACC (-_Destroy@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@AEAAXP.c)
 *     _CxxThrowException_0 @ 0x180226C00 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char____std::allocator_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char_______::_Emplace_reallocate_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char____const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector<Concurrency::task<void>>::_Destroy(a1, *(_QWORD *)(a2 + 120), *(_QWORD *)(a2 + 32));
  std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>::deallocate(
    v3,
    *(void **)(a2 + 112),
    *(_QWORD *)(a2 + 136));
  throw;
}
