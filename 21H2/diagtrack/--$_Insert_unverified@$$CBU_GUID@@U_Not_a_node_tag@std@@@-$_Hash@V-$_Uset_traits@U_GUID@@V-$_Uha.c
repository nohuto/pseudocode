/*
 * XREFs of ??$_Insert_unverified@$$CBU_GUID@@U_Not_a_node_tag@std@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@$$QEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x1802042B0
 * Callers:
 *     ?ResolveHelper@ScenarioDependencyResolver@Diagnostics@Microsoft@@AEAA_NV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@AEAV?$unordered_set@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@V?$allocator@U_GUID@@@3@@5@@Z @ 0x180204620 (-ResolveHelper@ScenarioDependencyResolver@Diagnostics@Microsoft@@AEAA_NV-$_List_const_iterator@V.c)
 * Callees:
 *     ??R?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@@Z @ 0x18008EE30 (--R-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@.c)
 *     ??$_Insert@AEBU_GUID@@@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@AEBU_GUID@@@Z @ 0x1800F4158 (--$_Insert@AEBU_GUID@@@-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXV-$_List_unchecked_c.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800F437C (-_Check_size@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@_K@Z @ 0x1801155FC (-_End@-$_Hash@V-$_Umap_traits@U_GUID@@_KV-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::_Insert_unverified<_GUID const,std::_Not_a_node_tag>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v6; // rsi
  _QWORD *v7; // rbx
  __int64 v8; // rax
  __int64 result; // rax
  __int64 **v10; // rdx
  __int64 *v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 **v17; // rsi
  __int64 **v18; // rax
  __int64 *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  _QWORD v22[4]; // [rsp+28h] [rbp-20h] BYREF

  v6 = *(_QWORD *)(a1 + 48) & std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>::operator()(
                                a1,
                                (char *)a3);
  v7 = (_QWORD *)*std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::_End(
                    a1,
                    v22,
                    v6);
  while ( v7 != *(_QWORD **)(*(_QWORD *)(a1 + 24) + 16 * v6) )
  {
    v7 = (_QWORD *)v7[1];
    v8 = *(_QWORD *)a3 - v7[2];
    if ( *(_QWORD *)a3 == v7[2] )
      v8 = *(_QWORD *)(a3 + 8) - v7[3];
    if ( !v8 )
    {
      *(_QWORD *)a2 = v7;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  std::list<_GUID>::_Insert<_GUID const &>(a1 + 8, **(_QWORD **)(a1 + 8), (_OWORD *)a3);
  v10 = *(__int64 ***)(a1 + 8);
  v11 = *v10;
  v12 = **v10;
  if ( v7 != (_QWORD *)v12 )
  {
    *(_QWORD *)v11[1] = v12;
    **(_QWORD **)(v12 + 8) = v7;
    *(_QWORD *)v7[1] = v11;
    v13 = v7[1];
    v7[1] = *(_QWORD *)(v12 + 8);
    *(_QWORD *)(v12 + 8) = v11[1];
    v11[1] = v13;
    v10 = *(__int64 ***)(a1 + 8);
  }
  v14 = 2 * v6;
  v15 = *(_QWORD *)(a1 + 24);
  if ( *(__int64 ***)(v15 + 16 * v6) == v10 )
  {
    *(_QWORD *)(v15 + 16 * v6) = v11;
    v16 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(v16 + 16 * v6 + 8) = v11;
  }
  else
  {
    v17 = (__int64 **)(v15 + 16 * v6);
    if ( *(_QWORD **)(v15 + 8 * v14) == v7 )
    {
      *v17 = v11;
    }
    else
    {
      v18 = (__int64 **)v17[1];
      v19 = *v18;
      v17[1] = *v18;
      if ( v19 != v11 )
      {
        v20 = *(_QWORD *)(a1 + 24);
        v21 = *(_QWORD *)(v20 + 8 * v14 + 8);
        *(_QWORD *)(v20 + 8 * v14 + 8) = *(_QWORD *)(v21 + 8);
      }
    }
  }
  try
  {
    std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::_Check_size((float *)a1);
    *(_QWORD *)a2 = v11;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::erase(
      (_QWORD *)a1,
      v22,
      (__int64)v11);
    throw;
  }
  return result;
}
