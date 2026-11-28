/*
 * XREFs of ??$_Insert@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@2@V?$tuple@$$V@2@@?$list@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180124D04
 * Callers:
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180125754 (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU-$pair@$$CBV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800AC11C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180125928 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::list<std::pair<std::pair<std::wstring const,std::wstring const> const,int>>::_Insert<std::piecewise_construct_t const &,std::tuple<std::pair<std::wstring const,std::wstring const> const &>,std::tuple<>>(
        __int64 a1,
        __int64 a2)
{
  __int64 *v4; // r15
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp-28h]

  if ( *(_QWORD *)(a1 + 8) == 0x2E8BA2E8BA2E8BALL )
    std::_Xlength_error("list<T> too long");
  v4 = *(__int64 **)(a2 + 8);
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x58uLL);
  std::wstring::wstring(v6 + 16);
  result = std::wstring::wstring(v6 + 48);
  *(_DWORD *)(v6 + 80) = 0;
  *(_QWORD *)v6 = a2;
  *(_QWORD *)(v6 + 8) = v4;
  ++*(_QWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 8) = v6;
  *v4 = v6;
  return result;
}
