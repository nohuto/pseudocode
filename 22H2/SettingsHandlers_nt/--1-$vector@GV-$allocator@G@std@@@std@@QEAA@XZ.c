/*
 * XREFs of ??1?$vector@GV?$allocator@G@std@@@std@@QEAA@XZ @ 0x1800CE73C
 * Callers:
 *     _std::_Regex_traits_unsigned_short_::transform_primary_std::_String_iterator_std::_String_val_std::_Simple_types_unsigned_short________::_1_::dtor$1 @ 0x180235FA4 (_std--_Regex_traits_unsigned_short_--transform_primary_std--_String_iterator_std--__ea_180235FA4.c)
 *     _std::_Builder_unsigned_short_const___unsigned_short_std::regex_traits_unsigned_short___::_Add_equiv_::_1_::dtor$10 @ 0x180235FE6 (_std--_Builder_unsigned_short_const___unsigned_short_std--regex_traits_unsigned_sho_ea_180235FE6.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::vector<unsigned short>::~vector<unsigned short>(__int64 a1)
{
  char *v2; // rcx
  unsigned __int64 v3; // rdx
  char *v4; // r8
  unsigned __int64 v5; // rdx
  char *v6; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    v3 = 2 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v2) >> 1);
    if ( v3 >= 0x1000 )
    {
      v4 = (char *)*((_QWORD *)v2 - 1);
      v5 = v3 + 39;
      v6 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v6 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v6, v5);
        __debugbreak();
        JUMPOUT(0x1800CE7A2LL);
      }
      v2 = v4;
    }
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
