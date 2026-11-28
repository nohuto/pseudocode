/*
 * XREFs of ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180133674
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x180098134 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x1800A5680 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x1800A5DC4 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1800EB164 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x1801334A4 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ??_ESyntheticOnFailure@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801F9960 (--_ESyntheticOnFailure@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x1801FEB54 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18021D024 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18021D2F8 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 *     ?SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18021DA10 (-SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802203EC (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$2 @ 0x1802B9063 (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::CancelTracing_::_1_::dtor$1 @ 0x1802B9F7D (_Microsoft--Diagnostics--Tracer--CancelTracing_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Tracer::InitializeWpr_::_1_::dtor$2 @ 0x1802BA016 (_Microsoft--Diagnostics--Tracer--InitializeWpr_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceSlot::StartTracingHelper_::_1_::dtor$0 @ 0x1802BD59D (_Microsoft--Diagnostics--TraceSlot--StartTracingHelper_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Tracer::UpdateTraceState_::_1_::dtor$0 @ 0x1802C02D4 (_Microsoft--Diagnostics--Tracer--UpdateTraceState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ProcessEscalationFailed_::_1_::dtor$1 @ 0x1802CBD59 (_Microsoft--Diagnostics--EscalationWorkItem--ProcessEscalationFailed_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByProcessName_::_1_::dtor$0 @ 0x1802CD89F (_Microsoft--Diagnostics--SnapshotManager--ConfigureHeapSnapshotByProcessName_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SnapshotManager::SnapHeapSnapshotOnDemand_::_1_::dtor$1 @ 0x1802CD9D9 (_Microsoft--Diagnostics--SnapshotManager--SnapHeapSnapshotOnDemand_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180083A2C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A76EC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800A8D0C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1ThreadFailureCache@wil@@QEAA@XZ @ 0x1801337A0 (--1ThreadFailureCache@wil@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure(
        Microsoft::Diagnostics::SyntheticOnFailure *this)
{
  char *v2; // rax
  char *v3; // r9
  _QWORD *v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  __m128i v7; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  int v9; // [rsp+40h] [rbp+10h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *((_QWORD *)this + 75) = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  if ( *((_BYTE *)this + 1312) )
  {
    v2 = (char *)this + 1112;
    if ( *((int *)this + 279) >= 0 )
      v2 = 0LL;
    if ( v2 )
    {
      v3 = v2 + 4;
      if ( *((int *)v2 + 1) >= 0 )
        goto LABEL_2;
      v4 = (_QWORD *)((char *)this + 1072);
      v5 = *((_QWORD *)this + 136);
      if ( *((_QWORD *)this + 137) >= 8uLL )
        v4 = (_QWORD *)*v4;
    }
    else
    {
      v9 = -2147024322;
      v4 = (_QWORD *)((char *)this + 1072);
      v5 = *((_QWORD *)this + 136);
      if ( *((_QWORD *)this + 137) >= 8uLL )
        v4 = (_QWORD *)*v4;
      v3 = (char *)&v9;
    }
    v7.m128i_i64[0] = (__int64)v4;
    v7.m128i_i64[1] = v5;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
      (__int64)this,
      (Microsoft::Diagnostics::SyntheticOnFailure *)((char *)this + 1016),
      &v7,
      v3);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(this, 0);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        45LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SyntheticOnFailure.h",
        (const char *)(unsigned int)v6);
  }
LABEL_2:
  wil::ThreadFailureCache::~ThreadFailureCache((Microsoft::Diagnostics::SyntheticOnFailure *)((char *)this + 1104));
  std::wstring::_Tidy_deallocate((char **)this + 134);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((char **)this);
}
