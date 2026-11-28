/*
 * XREFs of ??1?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180113494
 * Callers:
 *     _IsPublisherSignatureValidForType_::_3_::_dynamic_atexit_destructor_for__s_cachedSignatureValidity__ @ 0x1801628E0 (_IsPublisherSignatureValidForType_--_3_--_dynamic_atexit_destructor_for__s_cachedSignatureValidi.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180124BCC (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBU-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 *     ?_Tidy@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXXZ @ 0x1801272BC (-_Tidy@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXXZ.c)
 */

__int64 std::_Hash<std::_Umap_traits<std::pair<std::wstring const,std::wstring const> const,int,std::_Uhash_compare<std::pair<std::wstring const,std::wstring const> const,path_scheme_hash_t,path_scheme_equal_to_t>,std::allocator<std::pair<std::pair<std::wstring const,std::wstring const> const,int>>,0>>::~_Hash<std::_Umap_traits<std::pair<std::wstring const,std::wstring const> const,int,std::_Uhash_compare<std::pair<std::wstring const,std::wstring const> const,path_scheme_hash_t,path_scheme_equal_to_t>,std::allocator<std::pair<std::pair<std::wstring const,std::wstring const> const,int>>,0>>()
{
  _QWORD **v0; // rcx
  _QWORD *v1; // rdx
  _QWORD *v2; // rbx

  std::vector<void *>::_Tidy(&qword_180703198);
  v0 = (_QWORD **)qword_180703188;
  **(_QWORD **)(qword_180703188 + 8) = 0LL;
  v1 = *v0;
  if ( *v0 )
  {
    do
    {
      v2 = (_QWORD *)*v1;
      std::_List_node<std::pair<std::pair<std::wstring const,std::wstring const> const,int>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<std::pair<std::wstring const,std::wstring const> const,int>,void *>>>();
      v1 = v2;
    }
    while ( v2 );
  }
  return std::_Deallocate<8,0>(qword_180703188, 88LL);
}
