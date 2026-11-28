/*
 * XREFs of ??1?$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x1800D392C
 * Callers:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18012B95C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     ??1?$optional@UReadResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18013F3C8 (--1-$optional@UReadResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     _lambda_7f5303cc676a2746d594f8780434b98a_::operator() @ 0x18016A7E4 (_lambda_7f5303cc676a2746d594f8780434b98a_--operator().c)
 *     ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1802767C4 (-GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AE.c)
 * Callees:
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D394C (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>(
        Microsoft::Diagnostics::ReadResult *a1)
{
  if ( *((_BYTE *)a1 + 136) )
    Microsoft::Diagnostics::ReadResult::~ReadResult(a1);
}
