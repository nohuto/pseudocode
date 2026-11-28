/*
 * XREFs of ??1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010FF10
 * Callers:
 *     ??1?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18010FEE0 (--1-$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U-$default_delete@VSettingsEndpoint@Dia.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x18018AADC (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18018BF50 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     _Microsoft::Diagnostics::SettingsManager::ApiDownloadSettingsWorkCallback_::_1_::dtor$2 @ 0x1802C513E (_Microsoft--Diagnostics--SettingsManager--ApiDownloadSettingsWorkCallback_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SettingsManager::DownloadLatest_::_1_::dtor$4 @ 0x1802C5222 (_Microsoft--Diagnostics--SettingsManager--DownloadLatest_--_1_--dtor$4.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint(char **this)
{
  std::wstring::_Tidy_deallocate(this + 25);
  std::wstring::_Tidy_deallocate(this + 21);
  std::wstring::_Tidy_deallocate(this + 17);
  std::wstring::_Tidy_deallocate(this + 13);
  std::wstring::_Tidy_deallocate(this + 9);
  std::wstring::_Tidy_deallocate(this + 5);
}
