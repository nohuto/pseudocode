/*
 * XREFs of ??0?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x18003F1B0
 * Callers:
 *     ??$make_unique@UAggregationTableEntry@Diagnostics@Microsoft@@U123@$0A@@std@@YA?AV?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@0@$$QEAUAggregationTableEntry@Diagnostics@Microsoft@@@Z @ 0x18003FA3C (--$make_unique@UAggregationTableEntry@Diagnostics@Microsoft@@U123@$0A@@std@@YA-AV-$unique_ptr@UA.c)
 * Callees:
 *     ?_Swap_val@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@AEAAXAEAV12@@Z @ 0x18001358C (-_Swap_val@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU.c)
 *     ??$_Construct_n_copies_of_ty@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@@2@@std@@AEAAX_KAEBV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x18003F26C (--$_Construct_n_copies_of_ty@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_type.c)
 *     ?_Alloc_sentinel_and_proxy@?$list@_KV?$allocator@_K@std@@@std@@AEAAXXZ @ 0x18003F310 (-_Alloc_sentinel_and_proxy@-$list@_KV-$allocator@_K@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>(
        __int64 a1,
        __int64 a2)
{
  __int64 *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  *(_DWORD *)a1 = *(_DWORD *)a2;
  v4 = (__int64 *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  std::list<unsigned __int64>::_Alloc_sentinel_and_proxy(a1 + 8);
  v11 = *v4;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0>>::_Construct_n_copies_of_ty<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0>>(
    a1 + 24,
    v5,
    &v11);
  v6 = *v4;
  *v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = v6;
  v7 = v4[1];
  v4[1] = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = v7;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>>>>::_Swap_val(
    (__int64 *)(a1 + 24),
    (__int64 *)(a2 + 24));
  v8 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 48) = 7LL;
  *(_QWORD *)(a1 + 48) = v8;
  v9 = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 56) = 8LL;
  *(_QWORD *)(a1 + 56) = v9;
  return a1;
}
