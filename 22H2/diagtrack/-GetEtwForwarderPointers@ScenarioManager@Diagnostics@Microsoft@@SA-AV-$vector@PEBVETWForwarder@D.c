/*
 * XREFs of ?GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA?AV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEBVForwarderMap@23@@Z @ 0x1801E9AA0
 * Callers:
 *     ?SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@_N@Z @ 0x1801EC4B8 (-SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@.c)
 *     ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@@Z @ 0x1801EC5DC (-SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwar.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180232D8C (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800CFA38 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUAsimovReport.c)
 *     ??$_Emplace_reallocate@PEBVETWForwarder@Diagnostics@Microsoft@@@?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAPEBVETWForwarder@Diagnostics@Microsoft@@QEAPEBV234@$$QEAPEBV234@@Z @ 0x18012E7CC (--$_Emplace_reallocate@PEBVETWForwarder@Diagnostics@Microsoft@@@-$vector@PEBVETWForwarder@Diagno.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(__int64 a1, _QWORD **a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  __int64 v5; // rcx
  _BYTE *v6; // rdx
  _QWORD *v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v3 = *a2;
  v4 = (_QWORD *)**a2;
  v8 = v4;
  while ( v4 != v3 )
  {
    v5 = v4[8];
    if ( !*(_BYTE *)(v5 + 8) )
    {
      v9 = v4[8];
      v6 = *(_BYTE **)(a1 + 8);
      if ( *(_BYTE **)(a1 + 16) == v6 )
      {
        std::vector<Microsoft::Diagnostics::ETWForwarder const *>::_Emplace_reallocate<Microsoft::Diagnostics::ETWForwarder const *>(
          (const void **)a1,
          v6,
          &v9);
      }
      else
      {
        *(_QWORD *)v6 = v5;
        *(_QWORD *)(a1 + 8) += 8LL;
      }
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>>,std::_Iterator_base0>::operator++(&v8);
    v4 = v8;
  }
  return a1;
}
