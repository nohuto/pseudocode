/*
 * XREFs of _std::vector_gsl::span_enum_gsl::byte_const___1__std::allocator_gsl::span_enum_gsl::byte_const___1_____::_Emplace_reallocate_gsl::span_enum_gsl::byte_const___1____::_1_::catch$0 @ 0x1802B4562
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180149BD4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_gsl::span_enum_gsl::byte_const___1__std::allocator_gsl::span_enum_gsl::byte_const___1_____::_Emplace_reallocate_gsl::span_enum_gsl::byte_const___1____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 80), (const struct std::nothrow_t *)(16LL * *(_QWORD *)(a2 + 88)));
  throw;
}
