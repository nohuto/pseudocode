/*
 * XREFs of ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180132D34
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x180097F44 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x1800A5490 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x1800A5BD4 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1800EAF74 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x180132B64 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ??_ESyntheticOnFailure@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801FAA60 (--_ESyntheticOnFailure@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x1801FFC54 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18021E124 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18021E3F8 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 *     ?SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18021EB10 (-SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802214EC (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$2 @ 0x1802BB155 (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::CancelTracing_::_1_::dtor$1 @ 0x1802BC07F (_Microsoft--Diagnostics--Tracer--CancelTracing_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Tracer::InitializeWpr_::_1_::dtor$2 @ 0x1802BC118 (_Microsoft--Diagnostics--Tracer--InitializeWpr_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceSlot::StartTracingHelper_::_1_::dtor$0 @ 0x1802BF69D (_Microsoft--Diagnostics--TraceSlot--StartTracingHelper_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Tracer::UpdateTraceState_::_1_::dtor$0 @ 0x1802C2250 (_Microsoft--Diagnostics--Tracer--UpdateTraceState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ProcessEscalationFailed_::_1_::dtor$1 @ 0x1802CDD5D (_Microsoft--Diagnostics--EscalationWorkItem--ProcessEscalationFailed_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByProcessName_::_1_::dtor$0 @ 0x1802CF89F (_Microsoft--Diagnostics--SnapshotManager--ConfigureHeapSnapshotByProcessName_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SnapshotManager::SnapHeapSnapshotOnDemand_::_1_::dtor$1 @ 0x1802CF9C7 (_Microsoft--Diagnostics--SnapshotManager--SnapHeapSnapshotOnDemand_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A74FC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800A8B1C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1ThreadFailureCache@wil@@QEAA@XZ @ 0x180132E60 (--1ThreadFailureCache@wil@@QEAA@XZ.c)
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
