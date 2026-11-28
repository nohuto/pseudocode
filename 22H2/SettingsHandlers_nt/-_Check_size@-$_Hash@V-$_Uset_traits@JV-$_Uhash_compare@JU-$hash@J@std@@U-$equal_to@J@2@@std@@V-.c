/*
 * XREFs of ?_Check_size@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAXXZ @ 0x18003C594
 * Callers:
 *     ??$_Insert_unverified@JU_Not_a_node_tag@std@@@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@$$QEAJU_Not_a_node_tag@1@@Z @ 0x18003BCDC (--$_Insert_unverified@JU_Not_a_node_tag@std@@@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$has.c)
 *     ??$_Insert_unverified@AEBJV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@AEBJV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x18003E860 (--$_Insert_unverified@AEBJV-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J.c)
 * Callees:
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18003CBDC (-_Forced_rehash@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@.c)
 *     ceilf_0 @ 0x18022A787 (ceilf_0.c)
 */

void __fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Check_size(
        __int64 a1)
{
  __int64 v1; // rdx
  float v3; // xmm0_4
  __int64 v4; // rax
  unsigned __int64 v5; // rbx
  float v6; // xmm2_4
  float v7; // xmm0_4
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 < 0 )
  {
    v4 = *(_QWORD *)(a1 + 16) & 1LL | (*(_QWORD *)(a1 + 16) >> 1);
    v3 = (float)(int)v4 + (float)(int)v4;
  }
  else
  {
    v3 = (float)(int)v1;
  }
  v5 = *(_QWORD *)(a1 + 56);
  if ( (v5 & 0x8000000000000000uLL) != 0LL )
    v6 = (float)(int)(*(_DWORD *)(a1 + 56) & 1 | (v5 >> 1)) + (float)(int)(*(_DWORD *)(a1 + 56) & 1 | (v5 >> 1));
  else
    v6 = (float)(int)v5;
  if ( (float)(v3 / v6) > *(float *)a1 )
  {
    v7 = ceilf_0(v3 / *(float *)a1);
    v8 = 0LL;
    if ( v7 >= 9.223372e18 )
    {
      v7 = v7 - 9.223372e18;
      if ( v7 < 9.223372e18 )
        v8 = 0x8000000000000000uLL;
    }
    v9 = v8 + (unsigned int)(int)v7;
    v10 = 8LL;
    if ( v9 > 8 )
      v10 = v9;
    if ( v5 < v10 )
    {
      if ( v5 >= 0x200 || (v5 *= 8LL, v5 < v10) )
        v5 = v10;
    }
    std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Forced_rehash(
      a1,
      v5);
  }
}
