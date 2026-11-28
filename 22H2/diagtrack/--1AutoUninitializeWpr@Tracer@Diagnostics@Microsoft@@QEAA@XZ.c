/*
 * XREFs of ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180133624
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x180098134 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x1800A5680 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x1801334A4 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18021FB74 (-ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@$$CBK$0-0@gsl@@_N@Z.c)
 *     ?ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18021FC18 (-ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@V-$basic_string_view@_.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180220004 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SnapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@@Z @ 0x18022027C (-SnapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@$$CBK$0-0@gsl@@@Z.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802203EC (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$3 @ 0x1802B9075 (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Tracer::CancelTracing_::_1_::dtor$2 @ 0x1802B9F8F (_Microsoft--Diagnostics--Tracer--CancelTracing_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::UpdateTraceState_::_1_::dtor$1 @ 0x1802C02E6 (_Microsoft--Diagnostics--Tracer--UpdateTraceState_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Tracer::ConfigureSnapshotByPID_::_1_::dtor$0 @ 0x1802CDC75 (_Microsoft--Diagnostics--Tracer--ConfigureSnapshotByPID_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Tracer::ConfigureSnapshotByProcesName_::_1_::dtor$0 @ 0x1802CDCC3 (_Microsoft--Diagnostics--Tracer--ConfigureSnapshotByProcesName_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Tracer::MergeShutdownTrace_::_1_::dtor$0 @ 0x1802CDDAD (_Microsoft--Diagnostics--Tracer--MergeShutdownTrace_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Tracer::SnapSnapshot_::_1_::dtor$0 @ 0x1802CDE5B (_Microsoft--Diagnostics--Tracer--SnapSnapshot_--_1_--dtor$0.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?UninitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022030C (-UninitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(
        Microsoft::Diagnostics::Tracer **this)
{
  _BYTE v2[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_BYTE *)*this + 88) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v2,
      (Microsoft::Diagnostics::Tracer *)((char *)*this + 8));
    if ( !--*((_DWORD *)*this + 23) )
      Microsoft::Diagnostics::Tracer::UninitializeWpr(*this);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v2);
  }
}
