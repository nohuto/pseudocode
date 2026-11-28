/*
 * XREFs of ??$_Insert_unverified@AEAU?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@1@@Z @ 0x18003E6E8
 * Callers:
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18003CADC (-_Forced_rehash@-$_Hash@V-$_Umap_traits@JV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18003C4AC (-_Check_size@-$_Hash@V-$_Umap_traits@JV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Insert_unverified<std::pair<long const,std::wstring> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<long const,std::wstring>>>>>(
        _QWORD *a1,
        __int64 a2,
        _DWORD *a3,
        char **a4)
{
  __int64 v8; // rcx
  unsigned __int64 i; // rdx
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 result; // rax
  char *v15; // rax
  char *v16; // rdx
  __int64 v17; // r10
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rax
  char ***v22; // rax
  char **v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int8 **iter; // rax
  __int64 v28; // [rsp+20h] [rbp-18h] BYREF
  __int64 v29; // [rsp+28h] [rbp-10h] BYREF

  v8 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
    v8 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + i) ^ (unsigned __int64)v8);
  v10 = v8 & a1[6];
  v11 = a1[1];
  v12 = a1[3];
  v13 = *(_QWORD *)(v12 + 16 * v10);
  if ( v11 != v13 )
  {
    v11 = **(_QWORD **)(v12 + 16 * v10 + 8);
    while ( v11 != v13 )
    {
      v11 = *(_QWORD *)(v11 + 8);
      if ( *a3 == *(_DWORD *)(v11 + 16) )
      {
        *(_QWORD *)a4[1] = *a4;
        *((_QWORD *)*a4 + 1) = a4[1];
        --a1[2];
        std::wstring::~wstring(a4 + 3);
        operator delete(a4);
        *(_QWORD *)a2 = v11;
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
    }
  }
  v15 = *a4;
  if ( (char *)v11 != *a4 )
  {
    *(_QWORD *)a4[1] = v15;
    **((_QWORD **)v15 + 1) = v11;
    **(_QWORD **)(v11 + 8) = a4;
    v16 = *(char **)(v11 + 8);
    *(_QWORD *)(v11 + 8) = *((_QWORD *)v15 + 1);
    *((_QWORD *)v15 + 1) = a4[1];
    a4[1] = v16;
  }
  v17 = 2 * v10;
  v18 = a1[3];
  v19 = *(_QWORD *)(v18 + 16 * v10);
  v20 = 2 * v10;
  if ( v19 == a1[1] )
  {
    *(_QWORD *)(v18 + 8 * v20) = a4;
    v21 = a1[3];
    *(_QWORD *)(v21 + 8 * v20 + 8) = a4;
  }
  else if ( v19 == v11 )
  {
    *(_QWORD *)(v18 + 8 * v20) = a4;
  }
  else
  {
    v22 = *(char ****)(v18 + 8 * v20 + 8);
    v23 = *v22;
    *(_QWORD *)(v18 + 8 * v20 + 8) = *v22;
    if ( v23 != a4 )
    {
      v24 = a1[3];
      v25 = *(_QWORD *)(v24 + 8 * v17 + 8);
      *(_QWORD *)(v24 + 8 * v17 + 8) = *(_QWORD *)(v25 + 8);
    }
  }
  try
  {
    std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Check_size((__int64)a1);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    iter = (unsigned __int8 **)std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Make_iter(
                                 v26,
                                 &v28,
                                 (__int64)a4);
    std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<long const,std::wstring>>>>,void>(
      a1,
      &v29,
      *iter);
    throw;
  }
  return result;
}
