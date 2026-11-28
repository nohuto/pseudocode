/*
 * XREFs of ??0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1800225DC
 * Callers:
 *     ?GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA?BUViewingMetadata@34@XZ @ 0x1800220D4 (-GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA.c)
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800F32FC (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801AAF50 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NJ$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@42AEBVIAsimovEvent@23@J@Z @ 0x180261FB8 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::ViewingMetadata *__fastcall Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata(
        Microsoft::Diagnostics::ViewingMetadata *this,
        const struct Microsoft::Diagnostics::ViewingMetadata *a2)
{
  std::wstring::wstring(this, a2);
  std::wstring::wstring((char *)this + 32, (char *)a2 + 32);
  std::wstring::wstring((char *)this + 64, (char *)a2 + 64);
  std::wstring::wstring((char *)this + 96, (char *)a2 + 96);
  std::wstring::wstring((char *)this + 128, (char *)a2 + 128);
  std::wstring::wstring((char *)this + 160, (char *)a2 + 160);
  std::wstring::wstring((char *)this + 192, (char *)a2 + 192);
  return this;
}
