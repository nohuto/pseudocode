/*
 * XREFs of ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180079910
 * Callers:
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800BFD18 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800FE3A0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A27F4 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801A3100 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::GetWerUploadTimesInTicks_::_1_::dtor$0 @ 0x1802B6E35 (_Microsoft--Diagnostics--WerUploadTimesMetadata--GetWerUploadTimesInTicks_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::NotifyDynamicThreadIntervalBegin_::_1_::dtor$0 @ 0x1802B6E47 (_Microsoft--Diagnostics--UtcWatchdog--NotifyDynamicThreadIntervalBegin_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate_::_1_::dtor$0 @ 0x1802BAD84 (_Microsoft--Diagnostics--WerUploadTimesMetadata--InlineUpdate_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::ReportSuccessfulUploadTimeInTicks_::_1_::dtor$0 @ 0x1802BADBA (_Microsoft--Diagnostics--AsimovUploadQueue--ReportSuccessfulUploadTimeInTicks_--_1_--dtor$0.c)
 *     _SvcCtrlHandler_::_1_::dtor$1 @ 0x1802BE1DF (_SvcCtrlHandler_--_1_--dtor$1.c)
 *     _SvcCtrlHandler_::_1_::dtor$2 @ 0x1802BE1F1 (_SvcCtrlHandler_--_1_--dtor$2.c)
 *     _SvcCtrlHandler_::_1_::dtor$3 @ 0x1802BE203 (_SvcCtrlHandler_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_1_::dtor$1 @ 0x1802C635D (_Microsoft--Diagnostics--UtcWatchdog--CheckForDynamicTimeout_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_1_::dtor$4 @ 0x1802C63C3 (_Microsoft--Diagnostics--UtcWatchdog--CheckForDynamicTimeout_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang_::_1_::dtor$0 @ 0x1802C63E5 (_Microsoft--Diagnostics--UtcWatchdog--CheckForEtwIngestionHang_--_1_--dtor$0.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?notify_one@condition_variable@std@@QEAAXXZ @ 0x180079950 (-notify_one@condition_variable@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(__int64 a1)
{
  std::_Mutex_base *v1; // rbx

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(std::_Mutex_base **)a1;
    std::_Mutex_base::lock(*(std::_Mutex_base **)a1);
    *((_DWORD *)v1 + 38) = 0;
    std::_Mutex_base::unlock(v1);
    std::condition_variable::notify_one((std::_Mutex_base *)((char *)v1 + 80));
  }
}
