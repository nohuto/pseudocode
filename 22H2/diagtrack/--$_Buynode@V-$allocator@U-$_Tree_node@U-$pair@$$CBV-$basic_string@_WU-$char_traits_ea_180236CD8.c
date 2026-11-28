/*
 * XREFs of ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@2@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@PEAU01@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x180236CD8
 * Callers:
 *     ?AddOrMerge@ForwarderMap@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@Z @ 0x180236D8C (-AddOrMerge@ForwarderMap@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VIForwarder@Diagnostics@.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18014623C (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>::_Buynode<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>,std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        _QWORD *a4)
{
  _QWORD *v7; // r14
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v10; // [rsp+28h] [rbp-10h]

  v9 = a1;
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x50uLL);
  v10 = v7;
  std::wstring::wstring(v7 + 4, a3);
  v7[8] = 0LL;
  v7[9] = 0LL;
  v7[8] = *a4;
  v7[9] = a4[1];
  *a4 = 0LL;
  a4[1] = 0LL;
  *v7 = a2;
  v7[1] = a2;
  v7[2] = a2;
  *((_WORD *)v7 + 12) = 0;
  v10 = 0LL;
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>,void *>>>((__int64)&v9);
  return v7;
}
