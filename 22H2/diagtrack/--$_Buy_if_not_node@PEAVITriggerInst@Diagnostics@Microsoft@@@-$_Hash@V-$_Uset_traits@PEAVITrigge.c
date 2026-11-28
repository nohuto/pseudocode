/*
 * XREFs of ??$_Buy_if_not_node@PEAVITriggerInst@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAPEAVITriggerInst@Diagnostics@Microsoft@@U_Not_a_node_tag@1@@Z @ 0x18003FFB8
 * Callers:
 *     ??$_Insert_unverified@PEAVITriggerInst@Diagnostics@Microsoft@@U_Not_a_node_tag@std@@@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAPEAVITriggerInst@Diagnostics@Microsoft@@U_Not_a_node_tag@1@@Z @ 0x18003FA98 (--$_Insert_unverified@PEAVITriggerInst@Diagnostics@Microsoft@@U_Not_a_node_tag@std@@@-$_Hash@V-$.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::_Buy_if_not_node<Microsoft::Diagnostics::ITriggerInst *>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rbx
  _QWORD *v7; // rdi
  _QWORD *v8; // rax

  v5 = a1 + 8;
  v6 = **(_QWORD **)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("list<T> too long");
  v7 = *(_QWORD **)(v6 + 8);
  v8 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(24LL);
  v8[2] = *a3;
  *v8 = v6;
  v8[1] = v7;
  ++*(_QWORD *)(v5 + 8);
  *(_QWORD *)(v6 + 8) = v8;
  *v7 = v8;
  *a2 = **(_QWORD **)v5;
  return a2;
}
