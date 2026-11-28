/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@V32@0@Z @ 0x18023ADC0
 * Callers:
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBQEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x18023AEFC (-erase@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V-$_Uhash_co_ea_18023AEFC.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x18012EB78 (--$_Free_non_head@V-$allocator@U-$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@@s.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@V32@@Z @ 0x18023AE78 (-erase@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V-$_Uhash_co_ea_18023AE78.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v6; // rdx
  _QWORD *v7; // rdi
  void *v9; // rdi
  _QWORD *v10; // rax
  unsigned __int64 v11; // rcx
  _QWORD *v12; // r8
  char v14; // [rsp+30h] [rbp+8h] BYREF

  v6 = (_QWORD *)a1[1];
  v7 = a3;
  if ( a3 == (_QWORD *)*v6 && a4 == v6 )
  {
    std::_List_node<Microsoft::Diagnostics::ITriggerDef const *,void *>::_Free_non_head<std::allocator<std::_List_node<Microsoft::Diagnostics::ITriggerDef const *,void *>>>(
      (__int64)a1,
      (__int64)v6);
    *(_QWORD *)a1[1] = a1[1];
    *(_QWORD *)(a1[1] + 8LL) = a1[1];
    a1[2] = 0LL;
    v9 = (void *)a1[3];
    v10 = (_QWORD *)a1[1];
    v11 = (unsigned __int64)(a1[4] - (_QWORD)v9 + 7LL) >> 3;
    if ( (unsigned __int64)v9 > a1[4] )
      v11 = 0LL;
    if ( v11 )
    {
      memset64(v9, (unsigned __int64)v10, v11);
      v10 = (_QWORD *)a1[1];
    }
    *a2 = *v10;
  }
  else
  {
    while ( v7 != a4 )
    {
      v12 = v7;
      v7 = (_QWORD *)*v7;
      std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
        a1,
        &v14,
        v12);
    }
    *a2 = v7;
  }
  return a2;
}
