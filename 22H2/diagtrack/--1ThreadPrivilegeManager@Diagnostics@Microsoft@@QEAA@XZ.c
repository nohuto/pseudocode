/*
 * XREFs of ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FFB6C
 * Callers:
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x180062BA0 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180089064 (-EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801A505C (-LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801F29D4 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18022C0B4 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180231AA8 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802A39D0 (-Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 *     _Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc_::_1_::dtor$0 @ 0x1802B864A (_Microsoft--Diagnostics--MetadataEngine--EventUpdateThreadProc_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetKernelDumpActionDef::Execute_::_1_::dtor$4 @ 0x1802CB265 (_Microsoft--Diagnostics--GetKernelDumpActionDef--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::dtor$3 @ 0x1802CEC5D (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_1_::dtor$2 @ 0x1802CF426 (_Microsoft--Diagnostics--AgentETWConsumer--ListenerThreadProc_--_1_--dtor$2.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A82D4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800FFD34 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

void __fastcall Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager(
        Microsoft::Diagnostics::ThreadPrivilegeManager *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    this,
    0LL);
  if ( *((_BYTE *)this + 8) )
  {
    if ( !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x11,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\threadprivilegemanager.cpp",
        v2);
      __debugbreak();
    }
    *((_BYTE *)this + 8) = 0;
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this);
}
