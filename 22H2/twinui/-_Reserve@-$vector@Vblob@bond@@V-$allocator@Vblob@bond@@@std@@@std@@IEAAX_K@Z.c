/*
 * XREFs of ?_Reserve@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800DF7E0
 * Callers:
 *     ?push_back@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAAX$$QEAVblob@bond@@@Z @ 0x1800E0530 (-push_back@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@QEAAX$$QEAVblob@bond@@@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800DF6A0 (-_Reallocate@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z.c)
 *     ?_Xlen@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800DF8E4 (-_Xlen@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_st.c)
 */

void __fastcall std::vector<bond::blob>::_Reserve(__int64 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rcx

  v2 = a1[1];
  if ( !((a1[2] - v2) >> 5) )
  {
    v3 = (v2 - *a1) >> 5;
    if ( v3 == 0x7FFFFFFFFFFFFFFLL )
      std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::_Xlen(
        a1,
        0x7FFFFFFFFFFFFFFLL,
        a1);
    v4 = v3 + 1;
    v5 = (a1[2] - *a1) >> 5;
    v6 = 0LL;
    if ( 0x7FFFFFFFFFFFFFFLL - (v5 >> 1) >= v5 )
      v6 = v5 + (v5 >> 1);
    if ( v6 >= v4 )
      v4 = v6;
    std::vector<bond::blob>::_Reallocate(a1, v4);
  }
}
