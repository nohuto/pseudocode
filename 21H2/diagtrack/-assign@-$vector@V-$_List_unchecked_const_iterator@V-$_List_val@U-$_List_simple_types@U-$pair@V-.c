/*
 * XREFs of ?assign@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@@2@@std@@QEAAX_KAEBV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180272A88
 * Callers:
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$_Uhash_compare@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@@2@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180272604 (-_Forced_rehash@-$_Hash@V-$_Uset_traits@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 * Callees:
 *     ??$_Fill_unchecked@PEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@std@@YAXPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@0@0AEBV10@@Z @ 0x180083914 (--$_Fill_unchecked@PEAV-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     ?_Clear_and_reserve_geometric@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@@2@@std@@AEAAX_K@Z @ 0x18027249C (-_Clear_and_reserve_geometric@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 */

void __fastcall std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0>>::assign(
        __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 *a3)
{
  unsigned __int64 v5; // rdx
  unsigned __int64 *v7; // rcx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rdi
  unsigned __int64 *i; // rbx

  v5 = a1[1];
  v7 = (unsigned __int64 *)*a1;
  v8 = (__int64)(v5 - (_QWORD)v7) >> 3;
  if ( a2 <= v8 )
  {
    i = &v7[a2];
    std::_Fill_unchecked<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0> *,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0>>(
      v7,
      (unsigned __int64)i,
      a3);
  }
  else
  {
    if ( a2 <= (a1[2] - (__int64)v7) >> 3 )
    {
      std::_Fill_unchecked<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0> *,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0>>(
        v7,
        v5,
        a3);
    }
    else
    {
      std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0>>::_Clear_and_reserve_geometric(
        a1,
        a2);
      v8 = 0LL;
    }
    v9 = a2 - v8;
    for ( i = (unsigned __int64 *)a1[1]; v9; --v9 )
      *i++ = *a3;
  }
  a1[1] = (__int64)i;
}
