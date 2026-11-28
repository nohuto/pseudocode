/*
 * XREFs of ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180110E74
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18015F5D8 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D9E88 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ?GetTelemetryEventMessage@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1802296F0 (-GetTelemetryEventMessage@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA-BUAgentTelemetryEvent.c)
 *     ?GetTelemetryEventMessage@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x18022CC60 (-GetTelemetryEventMessage@ETWTriggerInst@Diagnostics@Microsoft@@UEBA-BUAgentTelemetryEventMessag.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x180231F7C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 *     ?GetTelemetryEventMessage@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x180239970 (-GetTelemetryEventMessage@TimeTriggerInst@Diagnostics@Microsoft@@UEBA-BUAgentTelemetryEventMessa.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(__int64 a1, _BYTE *a2, __int64 a3)
{
  if ( !*(_BYTE *)(a1 + 281) )
  {
    _o_terminate(a1, a2, a3);
    __debugbreak();
    JUMPOUT(0x180110E9FLL);
  }
  *a2 = *(_BYTE *)(a1 + 282);
  return a2;
}
