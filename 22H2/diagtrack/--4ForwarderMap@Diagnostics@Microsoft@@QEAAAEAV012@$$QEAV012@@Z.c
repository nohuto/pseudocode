/*
 * XREFs of ??4ForwarderMap@Diagnostics@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1801B3ED8
 * Callers:
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180232D8C (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18010A178 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::ForwarderMap::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // r8

  if ( a1 != a2 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear(a1);
    v4 = *a1;
    *a1 = *a2;
    v5 = a2[1];
    *a2 = v4;
    v6 = a1[1];
    a1[1] = v5;
    a2[1] = v6;
  }
  return a1;
}
