/*
 * XREFs of ??$insert@$00$0A@@?$_Tree@V?$_Tmap_traits@_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@1@$$QEAU?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z @ 0x18022AE6C
 * Callers:
 *     _lambda_8a28440c6d03205092d99e67dd992333_::operator() @ 0x18022BB04 (_lambda_8a28440c6d03205092d99e67dd992333_--operator().c)
 * Callees:
 *     ??$_Insert_nohint@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tmap_traits@_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@std@@_N@1@_N$$QEAU?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@U_Not_a_node_tag@1@@Z @ 0x18022AC28 (--$_Insert_nohint@U-$pair@$$CB_KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>::insert<1,0>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *result; // rax
  _BYTE v6[24]; // [rsp+30h] [rbp-18h] BYREF

  v4 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>::_Insert_nohint<std::pair<unsigned __int64 const,std::wstring>,std::_Not_a_node_tag>(
                    a1,
                    (__int64)v6,
                    (__int64)a3,
                    a3);
  result = a2;
  *a2 = v4;
  return result;
}
