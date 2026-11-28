/*
 * XREFs of ?SendEscalationRequestsToAgents@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x1802005D4
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801030F0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x180055EA8 (-_Tidy@-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180135A2C (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801F8FF0 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UAge.c)
 *     ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x180200180 (-SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestsToAgents(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 *v6; // rbx
  int v7; // eax
  __int64 **v8; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  char *v12[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v13 = 0LL;
  v14 = 0LL;
  if ( (((_WORD)dword_180392E5E - 2) & 0xFFFD) != 0
    && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392DD0, 0LL, 0LL) )
  {
    Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages(a1, v12, (__int64)a3);
    v6 = *(__int64 **)v12[0];
    while ( v6 != (__int64 *)v12[0] )
    {
      v7 = Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestToAgent(
             a1,
             v6 + 4,
             (__int64)(v6 + 8),
             (__int64 *)&v13,
             a3);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x709,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v7);
        JUMPOUT(0x180200732LL);
      }
      v8 = (__int64 **)v6[2];
      if ( *((_BYTE *)v8 + 25) )
      {
        for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v6 = i;
        v6 = i;
      }
      else
      {
        v6 = (__int64 *)v6[2];
        for ( j = *v8; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v6 = j;
      }
    }
    *(_OWORD *)a2 = v13;
    *(_QWORD *)(a2 + 16) = v14;
    v13 = 0LL;
    v14 = 0LL;
    std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::AgentEscalationRequestMessage,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::AgentEscalationRequestMessage>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::AgentEscalationRequestMessage,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::AgentEscalationRequestMessage>>,0>>(v12);
  }
  else
  {
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    v13 = 0LL;
    v14 = 0LL;
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)&v13);
  return a2;
}
