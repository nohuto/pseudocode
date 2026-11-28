/*
 * XREFs of _std::vector_tagRECT_std::allocator_tagRECT___::_Reallocate_::_1_::catch$0 @ 0x1800F8D6F
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800BA4D3 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_tagRECT_std::allocator_tagRECT___::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 88));
  throw;
}
