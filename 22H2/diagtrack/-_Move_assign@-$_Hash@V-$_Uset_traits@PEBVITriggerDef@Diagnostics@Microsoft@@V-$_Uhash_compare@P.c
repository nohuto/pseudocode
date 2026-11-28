/*
 * XREFs of ?_Move_assign@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x180233204
 * Callers:
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x1802315B4 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_Swap_val@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@AEAAXAEAV12@@Z @ 0x18001358C (-_Swap_val@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x18012EB78 (--$_Free_non_head@V-$allocator@U-$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@@s.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::_Move_assign(
        __int64 a1,
        __int64 a2)
{
  void *v4; // rdi
  unsigned __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 result; // rax
  __int64 v10; // rcx

  std::_List_node<Microsoft::Diagnostics::ITriggerDef const *,void *>::_Free_non_head<std::allocator<std::_List_node<Microsoft::Diagnostics::ITriggerDef const *,void *>>>(
    a1,
    *(_QWORD *)(a1 + 8));
  **(_QWORD **)(a1 + 8) = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 16) = 0LL;
  v4 = *(void **)(a1 + 24);
  v5 = (unsigned __int64)(*(_QWORD *)(a1 + 32) - (_QWORD)v4 + 7LL) >> 3;
  if ( (unsigned __int64)v4 > *(_QWORD *)(a1 + 32) )
    v5 = 0LL;
  if ( v5 )
    memset64(v4, *(_QWORD *)(a1 + 8), v5);
  *(_DWORD *)a1 = *(_DWORD *)a2;
  v6 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = v6;
  v7 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = v7;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>>>>::_Swap_val(
    (__int64 *)(a1 + 24),
    (__int64 *)(a2 + 24));
  v8 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 48) = v8;
  result = *(_QWORD *)(a2 + 56);
  v10 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 56) = result;
  *(_QWORD *)(a2 + 56) = v10;
  return result;
}
