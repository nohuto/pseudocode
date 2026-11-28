/*
 * XREFs of _std::vector_enum_PayloadType_std::allocator_enum_PayloadType___::_Emplace_reallocate_enum_PayloadType_const_&__::_1_::catch$0 @ 0x180235B0F
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@I@std@@QEAAXQEAI_K@Z @ 0x1800C5E04 (-deallocate@-$allocator@I@std@@QEAAXQEAI_K@Z.c)
 *     _CxxThrowException_0 @ 0x180226C00 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_enum_PayloadType_std::allocator_enum_PayloadType___::_Emplace_reallocate_enum_PayloadType_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<unsigned int>::deallocate(a1, *(void **)(a2 + 80), *(_QWORD *)(a2 + 88));
  throw;
}
