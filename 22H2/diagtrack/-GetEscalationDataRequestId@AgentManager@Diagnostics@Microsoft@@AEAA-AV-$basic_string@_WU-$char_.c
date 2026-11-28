/*
 * XREFs of ?GetEscalationDataRequestId@AgentManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801BAAF8
 * Callers:
 *     ?ProcessEscalationDataMessage@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1801BBB14 (-ProcessEscalationDataMessage@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VAgentTr.c)
 *     ?RegisterEscalationDataRequest@AgentManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@6@@Z @ 0x1801BC17C (-RegisterEscalationDataRequest@AgentManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V-$basic_str.c)
 *     ?UnregisterEscalationDataRequest@AgentManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801BDDF4 (-UnregisterEscalationDataRequest@AgentManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basic_st.c)
 * Callees:
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18005EE80 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F0A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18005F464 (-ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180086670 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall Microsoft::Diagnostics::AgentManager::GetEscalationDataRequestId(
        __int64 a1,
        char **a2,
        __int64 a3,
        __m128i *a4)
{
  Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)a2, a3, 0);
  std::wstring::append(a2, L"_");
  std::wstring::append<std::wstring_view,void>(a2, a4);
  Microsoft::Diagnostics::Utils::String::ToUppercase((char *)a2);
  return a2;
}
