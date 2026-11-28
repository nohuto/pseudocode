/*
 * XREFs of ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@KPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@@Z @ 0x180235510
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x180238B18 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IAEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18003CF80 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IA.c)
 *     ?IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180060150 (-IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

__int64 __fastcall UtcJsonEtwReader::EventRecordToJson(
        JsonEventReaderCEventInformation *this,
        struct JsonBuilder *a2,
        struct _EVENT_RECORD *a3,
        struct Performance::TdhTools::CEventInformation *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v14; // rax
  int v15; // r9d
  __int64 result; // rax
  const char *v17; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    *((_QWORD *)this + 44) = a6;
    *((_QWORD *)this + 45) = a8;
    *((_QWORD *)this + 46) = a7;
    *((_QWORD *)this + 50) = a9;
    if ( (((_WORD)dword_180394E7E - 2) & 0xFFFD) == 0
      || _InterlockedCompareExchange64((_QWORD *)&xmmword_180394DE0 + 1, 0LL, 0LL)
      && Microsoft::Diagnostics::EventTranscriptManager::IsEtmEnabledInRegistry(*(&xmmword_180394DC0 + 1)) )
    {
      v14 = a10;
    }
    else
    {
      v14 = 0LL;
    }
    *((_QWORD *)this + 51) = v14;
    v15 = a5;
    if ( !a5 )
      v15 = *((unsigned __int16 *)a3 + 43);
    result = JsonEventReaderCEventInformation::EventRecordToJson(this, a2, a3, v15, a4);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x61,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
                           v17);
  }
  return result;
}
