/*
 * XREFs of ?deallocate@?$allocator@K@std@@QEAAXQEAK_K@Z @ 0x18012F020
 * Callers:
 *     _std::vector_unsigned_long_std::allocator_unsigned_long___::_Emplace_reallocate_unsigned_char_&__::_1_::catch$0 @ 0x1802D1F77 (_std--vector_unsigned_long_std--allocator_unsigned_long___--_Emplace_reallocate_unsigned_char_-_.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<unsigned long>::deallocate(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)(4 * a3));
}
