/*
 * XREFs of ??1?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18012E078
 * Callers:
 *     ?ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800C1D80 (-ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@0@0AEAV?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18012E040 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delet.c)
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x180160BD0 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801613D8 (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _lambda_49f9c7282dd8f2b36f3941630c053a5e_::operator() @ 0x180184CB0 (_lambda_49f9c7282dd8f2b36f3941630c053a5e_--operator().c)
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022F060 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeBandwidthMonitor@Tenant@Diagnostics@Microsoft@@MEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1802437F0 (-InitializeBandwidthMonitor@Tenant@Diagnostics@Microsoft@@MEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ??1Tenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180243DA0 (--1Tenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180244CDC (--1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180244DFC (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180271C54 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogMonitor@EventMonitor@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180273D30 (-LogMonitor@EventMonitor@Diagnostics@Microsoft@@UEAA-AV-$unique_ptr@VAsimovSyntheticEvent@Diagno.c)
 *     ?Parse@InspectorParser@Diagnostics@Microsoft@@SA?AV?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18027B950 (-Parse@InspectorParser@Diagnostics@Microsoft@@SA-AV-$vector@V-$unique_ptr@VIInspector@Diagnostic.c)
 *     ?ParseIndividualInspector@InspectorParser@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18027BA08 (-ParseIndividualInspector@InspectorParser@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIInspector@D.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl_::_1_::dtor$2 @ 0x1802B850F (_Microsoft--Diagnostics--EventTranscriptManager--WorkerThreadProcImpl_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::ParseFromXml_::_1_::dtor$8 @ 0x1802BAF14 (_Microsoft--Diagnostics--GetFileActionDef--ParseFromXml_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::SentinelMonitor::LogMonitor_::_1_::dtor$1 @ 0x1802C07BE (_Microsoft--Diagnostics--SentinelMonitor--LogMonitor_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$0 @ 0x1802C1D31 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$11 @ 0x1802C1E26 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$12 @ 0x1802C1E3F (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$9 @ 0x1802CEF66 (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor$6 @ 0x1802D0EDA (_Microsoft--Diagnostics--SevilleTenant--SevilleTenant_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::LogMonitors_::_1_::dtor$3 @ 0x1802D4205 (_Microsoft--Diagnostics--EventMonitorManager--LogMonitors_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventMonitor::LogMonitor_::_1_::dtor$1 @ 0x1802D43BB (_Microsoft--Diagnostics--EventMonitor--LogMonitor_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::InspectorParser::Parse_::_1_::dtor$1 @ 0x1802D4A51 (_Microsoft--Diagnostics--InspectorParser--Parse_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::InspectorParser::ParseIndividualInspector_::_1_::dtor$11 @ 0x1802D4A63 (_Microsoft--Diagnostics--InspectorParser--ParseIndividualInspector_--_1_--dtor$11.c)
 * Callees:
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x180088940 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::IInspector>::~unique_ptr<Microsoft::Diagnostics::IInspector>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::IInspector>::operator()((__int64)a1, *a1);
  return result;
}
