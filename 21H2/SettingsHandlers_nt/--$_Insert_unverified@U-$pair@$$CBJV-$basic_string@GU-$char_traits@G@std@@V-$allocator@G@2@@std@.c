/*
 * XREFs of ??$_Insert_unverified@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@U_Not_a_node_tag@2@@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@U_Not_a_node_tag@1@@Z @ 0x18003BECC
 * Callers:
 *     _lambda_baa00af4a7084c8b9394c44978f94fed_::operator() @ 0x18001F9E0 (_lambda_baa00af4a7084c8b9394c44978f94fed_--operator().c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18003C4AC (-_Check_size@-$_Hash@V-$_Umap_traits@JV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Insert_unverified<std::pair<long const,std::wstring>,std::_Not_a_node_tag>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  unsigned __int64 i; // rcx
  __int64 v7; // r14
  __int64 v8; // r12
  _QWORD *v9; // rbx
  __int64 result; // rax
  __int64 v11; // rdi
  _QWORD *v12; // rsi
  char *v13; // rax
  __int64 v14; // r8
  void *v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r14
  void **v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  _QWORD *iter; // rax
  _QWORD v25[3]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v26; // [rsp+70h] [rbp+8h] BYREF

  v26 = a1;
  v5 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
    v5 = 0x100000001B3LL * (*(unsigned __int8 *)(i + a3) ^ (unsigned __int64)v5);
  v7 = qword_180346870 & v5;
  v8 = 2 * v7;
  if ( *(void **)(qword_180346858 + 16 * v7) == qword_180346848 )
    v9 = qword_180346848;
  else
    v9 = **(_QWORD ***)(qword_180346858 + 16 * v7 + 8);
  while ( v9 != *(_QWORD **)(qword_180346858 + 16 * v7) )
  {
    v9 = (_QWORD *)v9[1];
    if ( *(_DWORD *)a3 == *((_DWORD *)v9 + 4) )
    {
      *(_QWORD *)a2 = v9;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  v11 = *(_QWORD *)qword_180346848;
  if ( qword_180346850 == 0x492492492492492LL )
    std::_Xlength_error("list<T> too long");
  v12 = *(_QWORD **)(v11 + 8);
  v25[0] = &qword_180346848;
  v25[1] = 0LL;
  v13 = (char *)operator new(0x38uLL);
  *((_DWORD *)v13 + 4) = *(_DWORD *)a3;
  *((_QWORD *)v13 + 5) = 0LL;
  *((_QWORD *)v13 + 6) = 0LL;
  *(_OWORD *)(v13 + 24) = *(_OWORD *)(a3 + 8);
  *(_OWORD *)(v13 + 40) = *(_OWORD *)(a3 + 24);
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)(a3 + 32) = 7LL;
  *(_WORD *)(a3 + 8) = 0;
  *(_QWORD *)v13 = v11;
  *((_QWORD *)v13 + 1) = v12;
  ++qword_180346850;
  *(_QWORD *)(v11 + 8) = v13;
  *v12 = v13;
  v15 = qword_180346848;
  v16 = *(_QWORD *)qword_180346848;
  v26 = v16;
  v17 = *(_QWORD *)v16;
  if ( v9 != *(_QWORD **)v16 )
  {
    **(_QWORD **)(v16 + 8) = v17;
    **(_QWORD **)(v17 + 8) = v9;
    *(_QWORD *)v9[1] = v16;
    v18 = v9[1];
    v9[1] = *(_QWORD *)(v17 + 8);
    *(_QWORD *)(v17 + 8) = *(_QWORD *)(v16 + 8);
    *(_QWORD *)(v16 + 8) = v18;
    v15 = qword_180346848;
  }
  v19 = 2 * v7;
  v20 = 2 * v7;
  if ( *(void **)(qword_180346858 + 8 * v8) == v15 )
  {
    *(_QWORD *)(qword_180346858 + 8 * v19) = v16;
    *(_QWORD *)(qword_180346858 + 8 * v20 + 8) = v16;
  }
  else if ( *(_QWORD **)(qword_180346858 + 8 * v19) == v9 )
  {
    *(_QWORD *)(qword_180346858 + 8 * v20) = v16;
  }
  else
  {
    v21 = *(void ***)(qword_180346858 + 8 * v20 + 8);
    v15 = *v21;
    *(_QWORD *)(qword_180346858 + 8 * v20 + 8) = *v21;
    if ( v15 != (void *)v16 )
    {
      v14 = qword_180346858;
      v22 = *(_QWORD *)(qword_180346858 + 8 * v8 + 8);
      v15 = *(void **)(v22 + 8);
      *(_QWORD *)(qword_180346858 + 8 * v8 + 8) = v15;
    }
  }
  try
  {
    std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Check_size(
      &dword_180346840,
      v15,
      v14);
    *(_QWORD *)a2 = v16;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    iter = std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Make_iter(
             v23,
             &v26,
             v26);
    std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<long const,std::wstring>>>>,void>(
      &dword_180346840,
      v25,
      *iter);
    throw;
  }
  return result;
}
