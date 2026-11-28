/*
 * XREFs of ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@PEAX@std@@@std@@AEAY08$$CB_WV?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@PEAX@std@@@1@PEAU01@AEAY08$$CB_W$$QEAV?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@1@@Z @ 0x180170268
 * Callers:
 *     ??$emplace@AEAY02$$CB_WV?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@std@@_N@1@AEAY02$$CB_W$$QEAV?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@1@@Z @ 0x180170B4C (--$emplace@AEAY02$$CB_WV-$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@std@@@-$_Tree.c)
 *     ??$emplace@AEAY07$$CB_WV?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@std@@_N@1@AEAY07$$CB_W$$QEAV?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@1@@Z @ 0x180170B90 (--$emplace@AEAY07$$CB_WV-$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@std@@@-$_Tree.c)
 *     ??0AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801718F8 (--0AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D1D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180146210 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_W_ea_180146210.c)
 *     ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x18014CEB8 (--__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Tree_node<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>,void *>::_Buynode<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>,void *>>,wchar_t const (&)[9],std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>(
        __int64 a1,
        __int64 a2,
        _WORD *a3,
        char *a4)
{
  _QWORD *v7; // r14
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v9[0] = a1;
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x118uLL);
  std::wstring::wstring((char **)v7 + 4, a3);
  `eh vector copy constructor iterator'((char *)v7 + 64, a4, 72LL, 3LL);
  *v7 = a2;
  v7[1] = a2;
  v7[2] = a2;
  *((_WORD *)v7 + 12) = 0;
  v9[1] = 0LL;
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>,void *>>>((__int64)v9);
  return v7;
}
