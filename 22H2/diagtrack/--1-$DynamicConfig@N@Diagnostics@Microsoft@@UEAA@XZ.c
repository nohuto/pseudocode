/*
 * XREFs of ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019BBA0
 * Callers:
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015FBC0 (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18016DCA4 (--1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_E?$DynamicConfig@_K@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019BDE0 (--_E-$DynamicConfig@_K@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x180231E9C (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ??1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023A398 (--1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::AsimovEventSerializer_::_1_::dtor$3 @ 0x1802C1C31 (_Microsoft--Diagnostics--AsimovEventSerializer--AsimovEventSerializer_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost_::_1_::dtor$5 @ 0x1802CF49B (_Microsoft--Diagnostics--AgentETWConsumer--LoadSettingsFromHost_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager_::_1_::dtor$1 @ 0x1802CF803 (_Microsoft--Diagnostics--DifferentialPrivacyManager--DifferentialPrivacyManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager_::_1_::dtor$2 @ 0x1802CF819 (_Microsoft--Diagnostics--DifferentialPrivacyManager--DifferentialPrivacyManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager_::_1_::dtor$3 @ 0x1802CF832 (_Microsoft--Diagnostics--DifferentialPrivacyManager--DifferentialPrivacyManager_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800A2AEC (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x18010180C (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 */

void **__fastcall Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>(
        char **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct wil::details::registry_watcher_state *v5; // rdx
  wil::details *v6; // rcx
  void **result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = (char *)&Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::`vftable';
  if ( *((_BYTE *)a1 + 224) )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180392CE8, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x136,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        a4);
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
      qword_180392CE8,
      (struct Microsoft::Diagnostics::ISettingReceiver *)a1);
  }
  std::wstring::_Tidy_deallocate(a1 + 24);
  v6 = (wil::details *)a1[23];
  if ( v6 )
    wil::details::delete_registry_watcher_state(v6, v5);
  std::wstring::_Tidy_deallocate(a1 + 17);
  std::wstring::_Tidy_deallocate(a1 + 13);
  _Mtx_destroy_in_situ((_Mtx_t)(a1 + 1));
  result = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  *a1 = (char *)&Microsoft::Diagnostics::ISettingReceiver::`vftable';
  return result;
}
