/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180116D48
 * Callers:
 *     _std::_Hash_std::_Umap_traits__GUID_Microsoft::Diagnostics::ThrottleProducerInfo_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ThrottleProducerInfo____0___::_Insert_unverified_std::pair__GUID_const__Microsoft::Diagnostics::ThrottleProducerInfo__std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__Microsoft::Diagnostics::ThrottleProducerInfo__________::_1_::catch$1 @ 0x1802B7C78 (_std--_Hash_std--_Umap_traits__GUID_Microsoft--Diagnostics--ThrottleProducerInfo_std--_Uhash_com.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18008E480 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180116DF4 (-erase@-$list@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::erase(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rcx
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  unsigned __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  SpookyHash::Hash128((char *)(a3 + 16), 0x10uLL, &v10, &v11);
  v6 = a1[3];
  v7 = 2 * (v10 & a1[6]);
  if ( *(_QWORD *)(v6 + 16 * (v10 & a1[6]) + 8) == a3 )
  {
    if ( *(_QWORD *)(v6 + 16 * (v10 & a1[6])) == a3 )
    {
      *(_QWORD *)(v6 + 16 * (v10 & a1[6])) = a1[1];
      v6 = a1[3];
      v8 = a1[1];
    }
    else
    {
      v8 = *(_QWORD *)(a3 + 8);
    }
    *(_QWORD *)(v6 + 8 * v7 + 8) = v8;
  }
  else if ( *(_QWORD *)(v6 + 16 * (v10 & a1[6])) == a3 )
  {
    *(_QWORD *)(v6 + 16 * (v10 & a1[6])) = *(_QWORD *)a3;
  }
  std::list<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>::erase(a1 + 1, a2, a3);
  return a2;
}
