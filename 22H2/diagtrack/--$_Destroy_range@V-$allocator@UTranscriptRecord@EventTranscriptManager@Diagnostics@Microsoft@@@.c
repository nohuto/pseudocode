/*
 * XREFs of ??$_Destroy_range@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@0AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801BE5DC
 * Callers:
 *     ??1?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801C0084 (--1-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@UTransc.c)
 *     ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@JJ_JPEAPEAUtagDIAGNOSTIC_DATA_RECORD@@PEAK@Z @ 0x1801CA994 (-FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA.c)
 *     ??$_Uninitialized_move@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x18025F8B0 (--$_Uninitialized_move@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@PEAU12.c)
 *     ?_Change_array@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@_K1@Z @ 0x180270454 (-_Change_array@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$alloc.c)
 *     _std::vector_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord___::_Emplace_reallocate_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord__::_1_::catch$0 @ 0x1802D208B (_std--vector_Microsoft--Diagnostics--EventTranscriptManager--TranscriptRecord_std--allocator_Mic.c)
 * Callees:
 *     ??1TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801C01D8 (--1TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
        Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *this,
        Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *a2)
{
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord::~TranscriptRecord(v3);
      v3 = (Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)((char *)v3 + 272);
    }
    while ( v3 != a2 );
  }
}
