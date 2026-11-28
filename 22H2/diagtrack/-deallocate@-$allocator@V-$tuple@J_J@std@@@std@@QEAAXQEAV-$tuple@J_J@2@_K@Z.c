/*
 * XREFs of ?deallocate@?$allocator@V?$tuple@J_J@std@@@std@@QEAAXQEAV?$tuple@J_J@2@_K@Z @ 0x180270CF8
 * Callers:
 *     _std::vector_std::tuple_long___int64__std::allocator_std::tuple_long___int64_____::_Emplace_reallocate_long_const_&___int64_const_&__::_1_::catch$0 @ 0x1802D1FA1 (_std--vector_std--tuple_long___int64__std--allocator_std--tuple_long___int64_____--_Emplace_real.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::tuple<long,__int64>>::deallocate(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)(16 * a3));
}
