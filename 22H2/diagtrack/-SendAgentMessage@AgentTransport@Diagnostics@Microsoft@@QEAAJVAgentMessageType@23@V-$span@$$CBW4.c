/*
 * XREFs of ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801DB350
 * Callers:
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801AAD0C (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 *     ?FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1801BA5C4 (-FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VAgentTr.c)
 *     ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801BAE90 (-InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SendActiveAutoTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@U?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801BC6AC (-SendActiveAutoTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@U-$.c)
 *     ?SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVJsonBuilder@@@Z @ 0x1801BC808 (-SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_vi.c)
 *     ?SendStopTraceMessageToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@AEBUTraceIdMessage@23@@Z @ 0x1801BC950 (-SendStopTraceMessageToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@AEB.c)
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1801BCA6C (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ?SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BCB5C (-SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BCC38 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z @ 0x1801DA9FC (-Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@AEBV23@@Z @ 0x180015100 (--$_Emplace_reallocate@AEBV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@-$vector@V-$span@$$CBW4byte@gsl@@$0.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1801DB108 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::SendAgentMessage(__int64 a1, char a2, _OWORD *a3)
{
  unsigned int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  v7 = 0LL;
  v8 = 0LL;
  if ( *(_QWORD *)a3 )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<gsl::span<enum gsl::byte const,-1> const &>(
      &v7,
      0LL,
      a3);
  v5 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(a1, a2, (__int128 **)&v7, -1LL);
  if ( (_QWORD)v7 )
    std::_Deallocate<16,0>((char *)v7, (const struct std::nothrow_t *)((v8 - v7) & 0xFFFFFFFFFFFFFFF0uLL));
  return v5;
}
