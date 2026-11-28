/*
 * XREFs of _std::vector_ShellExperienceListener_std::allocator_ShellExperienceListener___::_Reallocate_::_1_::catch$2 @ 0x1800F896C
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800BA4D3 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_ShellExperienceListener_std::allocator_ShellExperienceListener___::_Reallocate_::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 104));
  throw;
}
