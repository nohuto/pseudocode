/*
 * XREFs of _std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Emplace_reallocate_enum_gsl::byte_const_&__::_1_::catch$0 @ 0x1802BABD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18014A4B4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Emplace_reallocate_enum_gsl::byte_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 88), *(const struct std::nothrow_t **)(a2 + 80));
  throw;
}
