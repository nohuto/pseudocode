/*
 * XREFs of ?deallocate@?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAAXQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K@Z @ 0x18003483C
 * Callers:
 *     _std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::_Emplace_reallocate_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::catch$4 @ 0x18022DCD6 (_std--vector_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_un.c)
 *     _std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::_Emplace_reallocate_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&__::_1_::catch$3 @ 0x18022DD0D (_std--vector_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std-_ea_18022DD0D.c)
 *     _std::vector_bond::blob_std::allocator_bond::blob___::_Emplace_reallocate_bond::blob__::_1_::catch$9 @ 0x180236CF6 (_std--vector_bond--blob_std--allocator_bond--blob___--_Emplace_reallocate_bond--blob__--_1_--cat.c)
 *     _std::vector_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_______::_Emplace_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______::_1_::catch$4 @ 0x18024312D (_std--vector_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t____std--.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::wstring>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  void *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(32 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, a2);
      __debugbreak();
      JUMPOUT(0x180034884LL);
    }
    v3 = (void *)*((_QWORD *)a2 - 1);
  }
  operator delete(v3);
}
