/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013B450
 * Callers:
 *     __lambda_adaa676e289147ec8ee04aff25b10b5c_::operator()_::_1_::dtor$0 @ 0x1802B603F (__lambda_adaa676e289147ec8ee04aff25b10b5c_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKeyImpl_::_1_::dtor$3 @ 0x1802B6051 (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateKeyImpl_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::Registry::SetValueRaw_::_1_::dtor$0 @ 0x1802B93A4 (_Microsoft--Diagnostics--Utils--Registry--SetValueRaw_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetUserIds_::_1_::dtor$1 @ 0x1802B96DA (_Microsoft--Diagnostics--ScenarioManager--GetUserIds_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey_::_1_::dtor$7 @ 0x1802B96EC (_Microsoft--Diagnostics--Utils--Registry--DoForEachSubkeyInKey_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallRegistryFunction_::_1_::dtor$4 @ 0x1802B9819 (_Microsoft--Diagnostics--FilterFunction--CallRegistryFunction_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventMonitor::SaveValue_::_1_::dtor$1 @ 0x1802B999E (_Microsoft--Diagnostics--EventMonitor--SaveValue_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValue_::_1_::dtor$3 @ 0x1802C09A5 (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateSingleValue_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SettingsManager::PublishProviderControls_::_1_::dtor$0 @ 0x1802C0B22 (_Microsoft--Diagnostics--SettingsManager--PublishProviderControls_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadPersistedTelemetryFeatures_::_1_::dtor$0 @ 0x1802C5393 (_Microsoft--Diagnostics--SettingsManager--LoadPersistedTelemetryFeatures_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints_::_1_::dtor$0 @ 0x1802C53E4 (_Microsoft--Diagnostics--SettingsManager--LoadPreviouslyRegisteredSettingsEndpoints_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata_::_1_::dtor$2 @ 0x1802C9FB0 (_Microsoft--Diagnostics--RegistryBasedMetadata--RegistryBasedMetadata_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$36 @ 0x1802CA695 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$36.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$37 @ 0x1802CA6AE (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$37.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$38 @ 0x1802CA6C7 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$38.c)
 *     _Microsoft::Diagnostics::GetDeviceSampleNumber_::_1_::dtor$0 @ 0x1802CA94B (_Microsoft--Diagnostics--GetDeviceSampleNumber_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HeartBeat::HeartBeat_::_1_::dtor$5 @ 0x1802CAB13 (_Microsoft--Diagnostics--HeartBeat--HeartBeat_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenarioCounterStorage::ScenarioCounterStorage_::_1_::dtor$0 @ 0x1802CB3FD (_Microsoft--Diagnostics--ScenarioCounterStorage--ScenarioCounterStorage_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceSlot::PerformStateValidation_::_1_::dtor$4 @ 0x1802CD70F (_Microsoft--Diagnostics--TraceSlot--PerformStateValidation_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LSTATUS __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(
        HKEY *a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(a1);
}
