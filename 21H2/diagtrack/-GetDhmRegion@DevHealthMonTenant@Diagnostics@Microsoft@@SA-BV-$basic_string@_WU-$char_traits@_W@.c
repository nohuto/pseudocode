/*
 * XREFs of ?GetDhmRegion@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180245768
 * Callers:
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800DA640 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D1D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801375C8 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_consta.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18014BF10 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 */

// Hidden C++ exception states: #wind=4
void *__fastcall Microsoft::Diagnostics::DevHealthMonTenant::GetDhmRegion(void *a1)
{
  int PolicyString; // eax
  __int64 v3; // rax
  char v4; // bl
  char v5; // bl
  void *Src[2]; // [rsp+28h] [rbp-80h] BYREF
  char *v8[4]; // [rsp+38h] [rbp-70h] BYREF
  char *v9[4]; // [rsp+58h] [rbp-50h] BYREF
  char *v10[4]; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  Src[1] = a1;
  Src[0] = 0LL;
  if ( IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
  {
    if ( IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
    {
      PolicyString = PolicyManager_GetPolicyString(
                       L"DeviceHealthMonitoring",
                       L"ConfigDeviceHealthMonitoringUploadDestination",
                       Src);
      if ( PolicyString < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          204LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\devhealthmontenant.cpp",
          (const char *)(unsigned int)PolicyString);
    }
  }
  std::wstring::wstring(v8, (_WORD *)Src[0]);
  if ( v8[2] )
  {
    v3 = std::wstring::wstring((__int64)v10, (__int64)v8);
    v4 = 1;
  }
  else
  {
    v3 = (__int64)std::wstring::wstring(v9, L"Default");
    v4 = 2;
  }
  std::wstring::wstring((__int64)a1, v3);
  v5 = v4 | 4;
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    std::wstring::_Tidy_deallocate(v9);
  }
  if ( (v5 & 1) != 0 )
    std::wstring::_Tidy_deallocate(v10);
  std::wstring::_Tidy_deallocate(v8);
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(Src);
  return a1;
}
