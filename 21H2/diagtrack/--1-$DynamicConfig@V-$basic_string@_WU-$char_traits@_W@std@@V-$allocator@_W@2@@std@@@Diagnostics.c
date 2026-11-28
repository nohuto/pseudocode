/*
 * XREFs of ??1?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C159C
 * Callers:
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C1368 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1AsimovEndpointConfig@Diagnostics@Microsoft@@UEAA@XZ @ 0x180173740 (--1AsimovEndpointConfig@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_E?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019B800 (--_E-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostic.c)
 *     ?SendCustomAgentOwnerInfo@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AA714 (-SendCustomAgentOwnerInfo@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??1EnterpriseData@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801ACEE8 (--1EnterpriseData@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GProxySourceRegistry@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18024A200 (--_GProxySourceRegistry@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027377C (--1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey_::_1_::dtor$5 @ 0x1802BCF32 (_Microsoft--Diagnostics--PrivacyKeyManager--PublishPublicKey_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AsimovEndpointConfig::AsimovEndpointConfig_::_1_::dtor$32 @ 0x1802C4FCB (_Microsoft--Diagnostics--AsimovEndpointConfig--AsimovEndpointConfig_--_1_--dtor$32.c)
 *     _Microsoft::Diagnostics::Agent::SendCustomAgentOwnerInfo_::_1_::dtor$1 @ 0x1802C8BD7 (_Microsoft--Diagnostics--Agent--SendCustomAgentOwnerInfo_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EnterpriseData::EnterpriseData_::_1_::dtor$2 @ 0x1802C8D72 (_Microsoft--Diagnostics--EnterpriseData--EnterpriseData_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EnterpriseData::EnterpriseData_::_1_::dtor$4 @ 0x1802C8D88 (_Microsoft--Diagnostics--EnterpriseData--EnterpriseData_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ProxySourceRegistry::ProxySourceRegistry_::_1_::dtor$1 @ 0x1802D3152 (_Microsoft--Diagnostics--ProxySourceRegistry--ProxySourceRegistry_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$4 @ 0x1802D616E (_Microsoft--Diagnostics--EventMonitorManager--EventMonitorManager_--_1_--dtor$4.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800A28FC (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x18010150C (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 */

void **__fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(
        char **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct wil::details::registry_watcher_state *v5; // rdx
  wil::details *v6; // rcx
  void **result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = (char *)&Microsoft::Diagnostics::DynamicConfig<std::wstring>::`vftable';
  if ( *((_BYTE *)a1 + 272) )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180394D08, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x136,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        a4);
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
      qword_180394D08,
      (struct Microsoft::Diagnostics::ISettingReceiver *)a1);
  }
  std::wstring::_Tidy_deallocate(a1 + 35);
  std::wstring::_Tidy_deallocate(a1 + 30);
  v6 = (wil::details *)a1[29];
  if ( v6 )
    wil::details::delete_registry_watcher_state(v6, v5);
  std::wstring::_Tidy_deallocate(a1 + 25);
  std::wstring::_Tidy_deallocate(a1 + 20);
  std::wstring::_Tidy_deallocate(a1 + 16);
  std::wstring::_Tidy_deallocate(a1 + 12);
  _Mtx_destroy_in_situ((_Mtx_t)(a1 + 1));
  result = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  *a1 = (char *)&Microsoft::Diagnostics::ISettingReceiver::`vftable';
  return result;
}
