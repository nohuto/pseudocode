/*
 * XREFs of ?_Reallocate_exactly@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180270AF0
 * Callers:
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802689F0 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x18025F8B0 (--$_Uninitialized_move@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@PEAU12.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Reallocate_exactly(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v4; // rsi
  size_t v5; // rcx
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v6; // rdi

  v4 = (a1[1] - *a1) / 272;
  v5 = 272 * a2;
  if ( a2 > 0xF0F0F0F0F0F0F0LL )
    v5 = -1LL;
  v6 = (Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)std::_Allocate<16,std::_Default_allocate_traits,0>(v5);
  std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *,Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *,std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
    *a1,
    a1[1],
    v6);
  return std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Change_array(
           (__int64)a1,
           (__int64)v6,
           v4,
           a2);
}
