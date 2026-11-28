/*
 * XREFs of _std::vector_std::tuple_long___int64__std::allocator_std::tuple_long___int64_____::_Emplace_reallocate_long_const_&___int64_const_&__::_1_::catch$0 @ 0x1802D3FE2
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180149BD4 (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@V?$tuple@J_J@std@@@std@@QEAAXQEAV?$tuple@J_J@2@_K@Z @ 0x180272B28 (-deallocate@-$allocator@V-$tuple@J_J@std@@@std@@QEAAXQEAV-$tuple@J_J@2@_K@Z.c)
 */

void __fastcall __noreturn std::vector_std::tuple_long___int64__std::allocator_std::tuple_long___int64_____::_Emplace_reallocate_long_const_____int64_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<std::tuple<long,__int64>>::deallocate(a1, *(char **)(a2 + 104), *(_QWORD *)(a2 + 96));
  throw;
}
