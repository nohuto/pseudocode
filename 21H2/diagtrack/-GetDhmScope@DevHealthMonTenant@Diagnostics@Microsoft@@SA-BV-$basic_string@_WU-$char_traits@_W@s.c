/*
 * XREFs of ?GetDhmScope@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802458B0
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1801196C8 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D1D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801375C8 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_consta.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18014BF10 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall Microsoft::Diagnostics::DevHealthMonTenant::GetDhmScope(char **a1)
{
  int PolicyString; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *Src; // [rsp+38h] [rbp+10h] BYREF

  Src = 0LL;
  if ( IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
  {
    if ( IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
    {
      PolicyString = PolicyManager_GetPolicyString(
                       L"DeviceHealthMonitoring",
                       L"ConfigDeviceHealthMonitoringScope",
                       &Src);
      if ( PolicyString < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          184LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\devhealthmontenant.cpp",
          (const char *)(unsigned int)PolicyString);
    }
  }
  std::wstring::wstring(a1, Src);
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&Src);
  return a1;
}
