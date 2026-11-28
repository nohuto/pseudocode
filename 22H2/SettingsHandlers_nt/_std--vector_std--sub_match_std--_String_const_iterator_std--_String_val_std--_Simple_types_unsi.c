/*
 * XREFs of _std::vector_std::sub_match_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short________std::allocator_std::sub_match_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short___________::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0 @ 0x180235F2C
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@QEAAXQEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@_K@Z @ 0x1800C5E54 (-deallocate@-$allocator@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     _CxxThrowException_0 @ 0x180226C00 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::sub_match_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short________std::allocator_std::sub_match_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short___________::_Resize_reallocate_std::_Value_init_tag__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::deallocate(
    a1,
    *(void **)(a2 + 96),
    *(_QWORD *)(a2 + 80));
  throw;
}
