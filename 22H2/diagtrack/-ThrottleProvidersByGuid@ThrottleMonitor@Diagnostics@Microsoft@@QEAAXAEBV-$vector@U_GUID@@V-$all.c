/*
 * XREFs of ?ThrottleProvidersByGuid@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1800AB7A0
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AA5FC (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x180077A44 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ThrottleMonitor::ThrottleProvidersByGuid(__int64 **a1, __int64 a2)
{
  std::_Mutex_base *v4; // rbp
  __int64 v5; // r8
  __int64 *v6; // r12
  _OWORD *v7; // r15
  _OWORD *i; // rsi
  _OWORD *v9; // rsi
  _OWORD *j; // rbx
  char v11[16]; // [rsp+40h] [rbp-28h] BYREF

  v4 = (std::_Mutex_base *)(a1 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1));
  v6 = a1[12];
  v7 = *(_OWORD **)(a2 + 8);
  for ( i = *(_OWORD **)a2; i != v7; ++i )
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
      a1 + 11,
      (__int64)v11,
      v5,
      i);
  if ( v6 < a1[12] )
    (*(void (__fastcall **)(__int64 *))(**a1 + 24))(*a1);
  v9 = *(_OWORD **)(a2 + 8);
  for ( j = *(_OWORD **)a2; j != v9; ++j )
    (*(void (__fastcall **)(__int64 *, _OWORD *))(**a1 + 8))(*a1, j);
  std::_Mutex_base::unlock(v4);
}
