/*
 * XREFs of ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013B1D0
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1801340F8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x18018A47C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18018B8F0 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$3 @ 0x1802C234C (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SettingsManager::ApiDownloadSettingsWorkCallback_::_1_::dtor$7 @ 0x1802C70C4 (_Microsoft--Diagnostics--SettingsManager--ApiDownloadSettingsWorkCallback_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::SettingsManager::DownloadLatest_::_1_::dtor$1 @ 0x1802C713C (_Microsoft--Diagnostics--SettingsManager--DownloadLatest_--_1_--dtor$1.c)
 * Callees:
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x18013B208 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation(char **this)
{
  Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(this, 0xFFFFFFFFLL);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 14));
  std::wstring::_Tidy_deallocate(this + 7);
}
