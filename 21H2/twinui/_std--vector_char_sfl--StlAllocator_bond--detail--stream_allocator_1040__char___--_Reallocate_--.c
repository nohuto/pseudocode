/*
 * XREFs of _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Reallocate_::_1_::catch$4 @ 0x18027D703
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800BA7B3 (_CxxThrowException_0.c)
 *     ?deallocate@?$_Wrap_alloc@V?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAXPEAD_K@Z @ 0x18027E2D0 (-deallocate@-$_Wrap_alloc@V-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@Q.c)
 */

void __fastcall __noreturn std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Reallocate_::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  std::_Wrap_alloc<sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::deallocate(
    *(_QWORD *)(a2 + 80) + 24LL,
    *(_QWORD *)(a2 + 88));
  throw;
}
