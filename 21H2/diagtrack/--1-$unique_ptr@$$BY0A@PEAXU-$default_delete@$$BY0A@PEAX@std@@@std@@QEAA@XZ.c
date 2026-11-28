/*
 * XREFs of ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18011F8B0
 * Callers:
 *     _Microsoft::Diagnostics::EtwSession::StartConsumingForwarder_::_1_::dtor$1 @ 0x1802B77C0 (_Microsoft--Diagnostics--EtwSession--StartConsumingForwarder_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo_::_1_::dtor$2 @ 0x1802B7DCC (_Microsoft--Diagnostics--AppIdMetadata--QueryRunningProcessInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TdhFacade::GetEventInformation_::_1_::dtor$5 @ 0x1802B8A30 (_Microsoft--Diagnostics--TdhFacade--GetEventInformation_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TdhFacade::GetEventInformation_::_1_::dtor$9 @ 0x1802B8A50 (_Microsoft--Diagnostics--TdhFacade--GetEventInformation_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl_::_1_::dtor$2 @ 0x1802BAE1A (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateSingleValueImpl_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_1_::dtor$2 @ 0x1802BB4A6 (_Microsoft--Diagnostics--RegistryKeyFilterDef--IsSatisfied_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValuesImpl_::_1_::dtor$1 @ 0x1802BB65F (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateValuesImpl_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TdhFacade::OnEvent_::_1_::dtor$0 @ 0x1802C0106 (_Microsoft--Diagnostics--TdhFacade--OnEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallRegistryFunction_::_1_::dtor$5 @ 0x1802C0A03 (_Microsoft--Diagnostics--FilterFunction--CallRegistryFunction_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::MetadataEngine::RegistryUpdateThreadProc_::_1_::dtor$0 @ 0x1802C87D4 (_Microsoft--Diagnostics--MetadataEngine--RegistryUpdateThreadProc_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetMemoryInfoActionDef::Execute_::_1_::dtor$4 @ 0x1802CDFAE (_Microsoft--Diagnostics--GetMemoryInfoActionDef--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ApiServer::GetCallerProcessKey_::_1_::dtor$1 @ 0x1802D18E6 (_Microsoft--Diagnostics--ApiServer--GetCallerProcessKey_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::GetReparsePointInfo_::_1_::dtor$2 @ 0x1802D6E50 (_Microsoft--Diagnostics--Utils--FileSystem--GetReparsePointInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetServiceProcessIdsRegex_::_1_::dtor$1 @ 0x1802D7604 (_Microsoft--Diagnostics--Utils--Os--GetServiceProcessIdsRegex_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetServiceProcessIdsRegex_::_1_::dtor$4 @ 0x1802D763A (_Microsoft--Diagnostics--Utils--Os--GetServiceProcessIdsRegex_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::GetWNFStateActionDef::Execute_::_1_::dtor$5 @ 0x1802D76EE (_Microsoft--Diagnostics--GetWNFStateActionDef--Execute_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$3 @ 0x1802D8729 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(void **a1, const struct std::nothrow_t *a2)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
    operator delete(v2, a2);
}
