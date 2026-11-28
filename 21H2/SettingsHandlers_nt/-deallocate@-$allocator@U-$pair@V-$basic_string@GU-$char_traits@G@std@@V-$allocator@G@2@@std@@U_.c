/*
 * XREFs of ?deallocate@?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@std@@QEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@2@_K@Z @ 0x180034764
 * Callers:
 *     _std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SP_DEVINFO_DATA__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SP_DEVINFO_DATA_____::_Emplace_reallocate_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SP_DEVINFO_DATA____::_1_::catch$12 @ 0x18022F1AC (_std--vector_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s_ea_18022F1AC.c)
 *     _std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________::_Emplace_reallocate_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________::_1_::catch$16 @ 0x18022F2E7 (_std--vector_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s_ea_18022F2E7.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::pair<std::wstring,_SP_DEVINFO_DATA>>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  void *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(a3 << 6) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, a2);
      __debugbreak();
      JUMPOUT(0x1800347ACLL);
    }
    v3 = (void *)*((_QWORD *)a2 - 1);
  }
  operator delete(v3);
}
