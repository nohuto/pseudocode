/*
 * XREFs of ??$make_unique@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string_view@DU?$char_traits@D@std@@@6@V56@_K_K_NAEAJV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@V86@_KAEBVIAsimovEvent@34@AEAH$0A@@std@@YA?AV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAV?$basic_string_view@DU?$char_traits@D@std@@@0@0$$QEA_K2$$QEA_NAEAJ$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@52AEBVIAsimovEvent@Diagnostics@Microsoft@@AEAH@Z @ 0x18026070C
 * Callers:
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18026A568 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NJ$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@42AEBVIAsimovEvent@23@J@Z @ 0x180261FB8 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem,std::wstring_view,std::string_view &,std::wstring_view,unsigned __int64,unsigned __int64,bool,long &,std::string,std::string,unsigned __int64,Microsoft::Diagnostics::IAsimovEvent const &,int &,0>(
        _QWORD *a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4,
        __int64 *a5,
        __int64 *a6,
        char *a7,
        int *a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        int *a13)
{
  int v17; // r11d
  __int64 v18; // r9
  int v19; // ebx
  char v20; // r10
  __int64 v21; // r8
  __int64 v22; // rdx
  __int128 v24; // [rsp+70h] [rbp-48h] BYREF
  __int128 v25; // [rsp+80h] [rbp-38h] BYREF
  __int128 v26; // [rsp+90h] [rbp-28h] BYREF
  unsigned int v27; // [rsp+C0h] [rbp+8h]

  v27 = (unsigned int)operator new(0x210uLL);
  v17 = *a13;
  v18 = *a11;
  v19 = *a8;
  v20 = *a7;
  v21 = *a6;
  v22 = *a5;
  v24 = *a4;
  v25 = *a3;
  v26 = *a2;
  *a1 = Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::InsertEventRecordWorkItem(
          v27,
          (unsigned int)&v26,
          (unsigned int)&v25,
          (unsigned int)&v24,
          v22,
          v21,
          v20,
          v19,
          a9,
          a10,
          v18,
          a12,
          v17);
  return a1;
}
