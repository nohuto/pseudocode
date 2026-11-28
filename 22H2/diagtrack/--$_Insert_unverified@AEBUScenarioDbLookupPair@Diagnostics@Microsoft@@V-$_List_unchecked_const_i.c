/*
 * XREFs of ??$_Insert_unverified@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x18008A0FC
 * Callers:
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x18008B04C (-_Check_size@-$_Hash@V-$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_Uhash_comp.c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x18008B04C (-_Check_size@-$_Hash@V-$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_Uhash_comp.c)
 *     ??R?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18008C970 (--R-$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEBA_KAEBUScenarioDbLookupPair@Diag.c)
 *     ?_Destroy_if_node@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1800F45F4 (-_Destroy_if_node@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Insert_unverified<Microsoft::Diagnostics::ScenarioDbLookupPair const &,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ScenarioDbLookupPair>>,std::_Iterator_base0>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v8; // rax
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 result; // rax
  __int64 **v18; // r9
  __int64 **v19; // rax
  __int64 *v20; // rcx
  __int64 v21; // [rsp+20h] [rbp-28h] BYREF

  v8 = std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>::operator()(a1, a3);
  try
  {
    v9 = v8 & a1[6];
    v10 = 2 * v9;
    v11 = a1[3];
    v12 = a1[1];
    if ( v12 != *(_QWORD *)(v11 + 16 * v9) )
    {
      v12 = **(_QWORD **)(v11 + 16 * (v8 & a1[6]) + 8);
      while ( v12 != *(_QWORD *)(v11 + 16 * (v8 & a1[6])) )
      {
        v12 = *(_QWORD *)(v12 + 8);
        if ( *(_WORD *)a3 == *(_WORD *)(v12 + 16) && *(_QWORD *)(a3 + 8) == *(_QWORD *)(v12 + 24) )
        {
          std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::_Destroy_if_node(
            a1,
            a4);
          *(_QWORD *)a2 = v12;
          *(_BYTE *)(a2 + 8) = 0;
          return a2;
        }
      }
    }
    v13 = *a4;
    if ( v12 != *a4 )
    {
      *(_QWORD *)a4[1] = v13;
      **(_QWORD **)(v13 + 8) = v12;
      **(_QWORD **)(v12 + 8) = a4;
      v14 = *(_QWORD *)(v12 + 8);
      *(_QWORD *)(v12 + 8) = *(_QWORD *)(v13 + 8);
      *(_QWORD *)(v13 + 8) = a4[1];
      a4[1] = v14;
    }
    v15 = a1[3];
    v16 = *(_QWORD *)(v15 + 16 * v9);
    if ( v16 == a1[1] )
    {
      *(_QWORD *)(v15 + 16 * v9) = a4;
      *(_QWORD *)(a1[3] + 16 * v9 + 8) = a4;
    }
    else
    {
      v18 = (__int64 **)(v15 + 16 * v9);
      if ( v16 == v12 )
      {
        *v18 = a4;
      }
      else
      {
        v19 = (__int64 **)v18[1];
        v20 = *v19;
        v18[1] = *v19;
        if ( v20 != a4 )
          *(_QWORD *)(a1[3] + 8 * v10 + 8) = *(_QWORD *)(*(_QWORD *)(a1[3] + 8 * v10 + 8) + 8LL);
      }
    }
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Check_size(a1);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::erase(
      a1,
      &v21,
      a4);
    throw;
  }
  return result;
}
