/*
 * XREFs of ??4ControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1801B3DFC
 * Callers:
 *     ?ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@I@Z @ 0x1801B4AB4 (-ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@DU-.c)
 * Callees:
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002C340 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18010A178 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x1801B84B0 (-clear@-$_Tree@V-$_Tmap_traits@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@2.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup::operator=(__int64 a1, __int64 a2)
{
  __int64 *v4; // rsi
  __int64 *v5; // r14
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 *v9; // rsi
  __int64 *v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 *v14; // rsi
  __int64 *v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx

  std::string::operator=((_OWORD *)a1, a2);
  v4 = (__int64 *)(a1 + 32);
  v5 = (__int64 *)(a2 + 32);
  if ( a1 + 32 != a2 + 32 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear((_QWORD *)(a1 + 32));
    v6 = *v4;
    *v4 = *v5;
    v7 = *(_QWORD *)(a2 + 40);
    *v5 = v6;
    v8 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = v7;
    *(_QWORD *)(a2 + 40) = v8;
  }
  v9 = (__int64 *)(a1 + 48);
  v10 = (__int64 *)(a2 + 48);
  if ( a1 + 48 != a2 + 48 )
  {
    std::_Tree<std::_Tmap_traits<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap,std::less<enum Microsoft::Diagnostics::AggregatorPerEventAction>,std::allocator<std::pair<enum Microsoft::Diagnostics::AggregatorPerEventAction const,Microsoft::Diagnostics::ForwarderMap>>,0>>::clear(a1 + 48);
    v11 = *v9;
    *v9 = *v10;
    v12 = *(_QWORD *)(a2 + 56);
    *v10 = v11;
    v13 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(a1 + 56) = v12;
    *(_QWORD *)(a2 + 56) = v13;
  }
  v14 = (__int64 *)(a1 + 64);
  v15 = (__int64 *)(a2 + 64);
  if ( a1 + 64 != a2 + 64 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear((_QWORD *)(a1 + 64));
    v16 = *v14;
    *v14 = *v15;
    v17 = *(_QWORD *)(a2 + 72);
    *v15 = v16;
    v18 = *(_QWORD *)(a1 + 72);
    *(_QWORD *)(a1 + 72) = v17;
    *(_QWORD *)(a2 + 72) = v18;
  }
  *(_BYTE *)(a1 + 80) = *(_BYTE *)(a2 + 80);
  return a1;
}
