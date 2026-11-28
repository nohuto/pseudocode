/*
 * XREFs of _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Emplace_reallocate_char__::_1_::catch$0 @ 0x18022F2C5
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAAXPEAD_K@Z @ 0x18004B668 (-deallocate@-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAAXPEAD_K@Z.c)
 *     _CxxThrowException_0 @ 0x180226C00 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Emplace_reallocate_char__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>::deallocate(*(_QWORD *)(a2 + 80), *(void **)(a2 + 88));
  throw;
}
