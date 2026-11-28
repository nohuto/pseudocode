/*
 * XREFs of ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A29C4
 * Callers:
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002F5A0 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x1800A2720 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18018BF50 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x18018CEB0 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x1801C2678 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHV-$op.c)
 *     ?DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJHHV?$optional@K@std@@@Z @ 0x1801C29A4 (-DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJHHV-$optional@K@std@@@Z.c)
 *     ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1801CBA98 (-ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z.c)
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z @ 0x1801D3840 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x180255FE4 (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  if ( *((_BYTE *)this + 224) )
    return 1;
  else
    return *((_QWORD *)this + 29) & 1;
}
