/*
 * XREFs of ?GetAllTransitionDbKeys@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x180089B94
 * Callers:
 *     ?GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x180089940 (-GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@USce.c)
 * Callees:
 *     ??0?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@QEAA@XZ @ 0x1800893D4 (--0-$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U-$hash@UScenarioDbLookupPair@Di.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@UProcessKey@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18008AA14 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@UProcessKey@@PEAX@std@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Insert_unverified@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x18008B750 (--$_Insert_unverified@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_List_unchecked_const_iter.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TransitionDef::GetAllTransitionDbKeys(__int64 a1, __int64 a2)
{
  __int64 **v4; // rsi
  __int64 v5; // rbx
  __int64 *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // r13
  _OWORD *i; // r12
  __int64 v11; // rbx
  __int64 *v12; // rdi
  __int64 v13; // rax
  __int64 v15; // [rsp+28h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-20h]
  _BYTE v17[24]; // [rsp+38h] [rbp-18h] BYREF

  std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>(a2);
  v4 = (__int64 **)(a2 + 8);
  v5 = **(_QWORD **)(a2 + 8);
  if ( *(_QWORD *)(a2 + 16) == 0x7FFFFFFFFFFFFFFLL )
    goto LABEL_5;
  v6 = *(__int64 **)(v5 + 8);
  v15 = a2 + 8;
  v16 = 0LL;
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
  *(_OWORD *)(v7 + 16) = *(_OWORD *)(a1 + 56);
  *(_QWORD *)v7 = v5;
  *(_QWORD *)(v7 + 8) = v6;
  ++*(_QWORD *)(a2 + 16);
  *(_QWORD *)(v5 + 8) = v7;
  *v6 = v7;
  v16 = 0LL;
  std::_Alloc_construct_ptr<std::allocator<std::_List_node<ProcessKey,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<ProcessKey,void *>>>(&v15);
  std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Insert_unverified<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ScenarioDbLookupPair>>,std::_Iterator_base0>>(
    a2,
    &v15,
    **v4 + 16);
  v8 = *(_QWORD *)(a1 + 72);
  v9 = *(_QWORD *)(a1 + 80);
  if ( v8 != v9 )
  {
    for ( i = (_OWORD *)(v8 + 8); ; i = (_OWORD *)((char *)i + 24) )
    {
      v11 = **v4;
      if ( *(_QWORD *)(a2 + 16) == 0x7FFFFFFFFFFFFFFLL )
        break;
      v12 = *(__int64 **)(v11 + 8);
      v15 = a2 + 8;
      v16 = 0LL;
      v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
      *(_OWORD *)(v13 + 16) = *i;
      *(_QWORD *)v13 = v11;
      *(_QWORD *)(v13 + 8) = v12;
      ++*(_QWORD *)(a2 + 16);
      *(_QWORD *)(v11 + 8) = v13;
      *v12 = v13;
      v16 = 0LL;
      std::_Alloc_construct_ptr<std::allocator<std::_List_node<ProcessKey,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<ProcessKey,void *>>>(&v15);
      std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Insert_unverified<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ScenarioDbLookupPair>>,std::_Iterator_base0>>(
        a2,
        v17,
        **v4 + 16);
      v8 += 24LL;
      if ( v8 == v9 )
        return a2;
    }
LABEL_5:
    std::_Xlength_error("list<T> too long");
  }
  return a2;
}
