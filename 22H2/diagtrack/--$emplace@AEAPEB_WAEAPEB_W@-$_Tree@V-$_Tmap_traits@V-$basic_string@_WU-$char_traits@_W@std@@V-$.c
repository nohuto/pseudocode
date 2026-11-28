/*
 * XREFs of ??$emplace@AEAPEB_WAEAPEB_W@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@@std@@_N@1@AEAPEB_W0@Z @ 0x1801BF15C
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1801C5474 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D3C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@1@@Z @ 0x180140404 (--$_Insert_nohint@AEAU-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$alloca_ea_180140404.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180146338 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KU-$pair@V-$basic_string@_WU-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<void>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::emplace<wchar_t const * &,wchar_t const * &>(
        __int64 *a1,
        __int64 a2,
        _WORD **a3,
        _WORD **a4)
{
  __int64 v8; // rbp
  char **v9; // r14
  __int64 v10; // r8
  __int64 *v12; // [rsp+30h] [rbp-38h] BYREF
  char **v13; // [rsp+38h] [rbp-30h]

  v8 = *a1;
  v12 = a1;
  v9 = (char **)std::_Allocate<16,std::_Default_allocate_traits,0>(0x60uLL);
  v13 = v9;
  std::wstring::wstring(v9 + 4, *a3);
  std::wstring::wstring(v9 + 8, *a4);
  *v9 = (char *)v8;
  v9[1] = (char *)v8;
  v9[2] = (char *)v8;
  *((_WORD *)v9 + 12) = 0;
  v13 = 0LL;
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>>,void *>>>((__int64)&v12);
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<void>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Insert_nohint<std::pair<std::wstring const,std::wstring> &,std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *> *>(
    a1,
    a2,
    v10,
    (char *)v9 + 32,
    (__int64)v9);
  return a2;
}
