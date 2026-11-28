/*
 * XREFs of ?GetMsaTokenClientIdGuid@SettingsManager@Diagnostics@Microsoft@@SA?AU_GUID@@XZ @ 0x18018D0D0
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x180160BD0 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x18018AADC (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180193268 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x1802793C0 (-GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferT.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18005F958 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?GetMsaTokenClientIdString@SettingsManager@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18018D17C (-GetMsaTokenClientIdString@SettingsManager@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_.c)
 */

// Hidden C++ exception states: #wind=1
struct _GUID *__fastcall Microsoft::Diagnostics::SettingsManager::GetMsaTokenClientIdGuid(
        struct _GUID *__return_ptr retstr)
{
  char **v2; // rax
  int v3; // eax
  GUID *v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-50h] BYREF
  CLSID v7; // [rsp+30h] [rbp-40h] BYREF
  char *v8[4]; // [rsp+40h] [rbp-30h] BYREF

  v7 = Microsoft::Diagnostics::SettingsManager::k_utcApplicationGuid;
  Microsoft::Diagnostics::SettingsManager::GetMsaTokenClientIdString(v8);
  v2 = v8;
  if ( v8[3] >= (char *)8 )
    v2 = (char **)v8[0];
  *(_QWORD *)&v6 = v2;
  *((char **)&v6 + 1) = v8[2];
  v3 = Microsoft::Diagnostics::Utils::String::GUIDFromString(&v6, &v7, 1);
  v4 = &v7;
  if ( v3 < 0 )
    v4 = &Microsoft::Diagnostics::SettingsManager::k_utcApplicationGuid;
  *retstr = *v4;
  std::wstring::_Tidy_deallocate(v8);
  return retstr;
}
