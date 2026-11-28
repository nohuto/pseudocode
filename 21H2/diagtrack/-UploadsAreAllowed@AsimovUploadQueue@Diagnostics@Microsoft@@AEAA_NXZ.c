/*
 * XREFs of ?UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18010C138
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18010BB98 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800621E0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800621E0.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::UploadsAreAllowed(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  char v1; // bl
  __int128 v3; // [rsp+20h] [rbp-28h]
  __int128 v4; // [rsp+30h] [rbp-18h] BYREF
  int v5; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+54h] [rbp+Ch]

  v6 = HIDWORD(this);
  *(_QWORD *)&v3 = L"DisableAllUploads";
  *((_QWORD *)&v3 + 1) = 17LL;
  v1 = 0;
  v4 = v3;
  v5 = 0;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_180394D08, &v4, (__int64)&v5);
  if ( byte_1803945C9 )
    return v5 == 0;
  return v1;
}
