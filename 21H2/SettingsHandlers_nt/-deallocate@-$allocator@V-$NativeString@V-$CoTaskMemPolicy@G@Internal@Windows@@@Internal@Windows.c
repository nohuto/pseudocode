/*
 * XREFs of ?deallocate@?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@QEAAXQEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@_K@Z @ 0x1800C6C34
 * Callers:
 *     _std::vector_std::sub_match_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short________std::allocator_std::sub_match_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short___________::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0 @ 0x1802375B6 (_std--vector_std--sub_match_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsi.c)
 *     _std::vector_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short____std::allocator_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_______::_Emplace_reallocate_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short______::_1_::catch$0 @ 0x18023C531 (_std--vector_Windows--Internal--NativeString_Windows--Internal--CoTaskMemPolicy_unsigned_short__.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::deallocate(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  void *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(24 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, 24 * a3 + 39);
      __debugbreak();
      JUMPOUT(0x1800C6C7DLL);
    }
    v3 = (void *)*((_QWORD *)a2 - 1);
  }
  operator delete(v3);
}
