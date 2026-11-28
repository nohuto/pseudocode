/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801308E0
 * Callers:
 *     _Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties_::_1_::dtor$0 @ 0x1802B3640 (_Microsoft--Diagnostics--ETWTriggerInst--RecordOtherEventHeaderProperties_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::SetTokenAclOnFile_::_1_::dtor$0 @ 0x1802B5D1E (_Microsoft--Diagnostics--Utils--FileSystem--SetTokenAclOnFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::QueryObjectSecurityDescriptorAsString_::_1_::dtor$0 @ 0x1802B92EF (_Microsoft--Diagnostics--Utils--Os--QueryObjectSecurityDescriptorAsString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::QueryObjectSecurityDescriptorAsString_::_1_::dtor$1 @ 0x1802B9301 (_Microsoft--Diagnostics--Utils--Os--QueryObjectSecurityDescriptorAsString_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ApiServer::IsRpcCallerUif_::_1_::dtor$0 @ 0x1802BE28A (_Microsoft--Diagnostics--ApiServer--IsRpcCallerUif_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ApiServer::StartRpcServer_::_1_::dtor$0 @ 0x1802C18F9 (_Microsoft--Diagnostics--ApiServer--StartRpcServer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetWNFStateActionDef::Execute_::_1_::dtor$3 @ 0x1802C23AC (_Microsoft--Diagnostics--GetWNFStateActionDef--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl_::_1_::dtor$0 @ 0x1802C33EA (_Microsoft--Diagnostics--Utils--Os--CreateSecurityDecriptorFromSddl_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder_::_1_::dtor$1 @ 0x1802C347A (_Microsoft--Diagnostics--LifetimeManager--EnsureAclsOnFolder_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$1 @ 0x1802C348C (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$3 @ 0x1802C3788 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$4 @ 0x1802C379A (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$1 @ 0x1802C3BEF (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(
        void **a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(a1);
}
