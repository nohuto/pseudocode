/*
 * XREFs of _std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_range_enum_gsl::byte_const____::_1_::catch$4 @ 0x1802BACF0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18014A4B4 (_CxxThrowException_0.c)
 *     memmove_0 @ 0x1802B24A3 (memmove_0.c)
 */

void __fastcall __noreturn std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_range_enum_gsl::byte_const____::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  v3 = *(_QWORD *)(a2 + 96);
  memmove_0(*(void **)(a2 + 104), *(const void **)(a2 + 120), *(_QWORD *)(v3 + 8) - *(_QWORD *)(a2 + 120));
  *(_QWORD *)(v3 + 8) = *(_QWORD *)(a2 + 112);
  throw;
}
