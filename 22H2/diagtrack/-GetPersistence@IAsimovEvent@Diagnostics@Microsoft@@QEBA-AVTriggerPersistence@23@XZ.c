/*
 * XREFs of ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180115A18
 * Callers:
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x18012501C (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18015FEA8 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$07@std@@3@Z @ 0x18019ACB0 (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 *     ?GetTelemetryEventMessage@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1802285F0 (-GetTelemetryEventMessage@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA-BUAgentTelemetryEvent.c)
 *     ?GetTelemetryEventMessage@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x18022B9D0 (-GetTelemetryEventMessage@ETWTriggerInst@Diagnostics@Microsoft@@UEBA-BUAgentTelemetryEventMessag.c)
 *     ?GetTelemetryEventMessage@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x180238600 (-GetTelemetryEventMessage@TimeTriggerInst@Diagnostics@Microsoft@@UEBA-BUAgentTelemetryEventMessa.c)
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x18025C1DC (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall Microsoft::Diagnostics::IAsimovEvent::GetPersistence(__int64 a1, _BYTE *a2, __int64 a3)
{
  if ( !*(_BYTE *)(a1 + 276) )
  {
    _o_terminate(a1, a2, a3);
    __debugbreak();
    JUMPOUT(0x180115A43LL);
  }
  *a2 = *(_BYTE *)(a1 + 277);
  return a2;
}
