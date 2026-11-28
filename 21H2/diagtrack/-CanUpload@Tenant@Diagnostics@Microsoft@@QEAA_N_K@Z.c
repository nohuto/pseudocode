/*
 * XREFs of ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180244874
 * Callers:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18012B95C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     _lambda_7f5303cc676a2746d594f8780434b98a_::operator() @ 0x18016A7E4 (_lambda_7f5303cc676a2746d594f8780434b98a_--operator().c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18016D5A0 (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::Tenant::CanUpload(Microsoft::Diagnostics::Tenant *this, unsigned __int64 a2)
{
  std::_Mutex_base *v4; // rbx
  Microsoft::Diagnostics::BandwidthMonitor *v5; // rcx
  bool CanUpload; // di

  v4 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  v5 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)this + 15);
  if ( v5 )
  {
    CanUpload = Microsoft::Diagnostics::BandwidthMonitor::CanUpload(v5, a2);
    std::_Mutex_base::unlock(v4);
    return CanUpload;
  }
  else
  {
    std::_Mutex_base::unlock(v4);
    return 1;
  }
}
