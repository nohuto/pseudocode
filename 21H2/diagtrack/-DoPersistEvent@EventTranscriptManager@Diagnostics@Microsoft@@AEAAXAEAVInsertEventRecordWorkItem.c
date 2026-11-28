/*
 * XREFs of ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x18008877C
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180088460 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004484 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA?BUViewingMetadata@34@XZ @ 0x180022104 (-GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002BA00 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180052E00 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800530C0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180083730 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18008E480 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A2068 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Bind@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@2@AEAV32@AEBKAEB_JHJV32@V32@_KJAEBV12@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@5@2AEBK1$$QEAH$$QEAJ$$QEAV65@6$$QEA_K5000@Z @ 0x1800CF99C (--$Bind@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEB_JAEAV-$basic_string.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800D0480 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180115908 (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x180266268 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ?DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@K@Z @ 0x180267F68 (-DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWor.c)
 *     ?DoPersistInCodePrivacyTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@K@Z @ 0x180268364 (-DoPersistInCodePrivacyTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRe.c)
 */

// Hidden C++ exception states: #wind=12 #try_helpers=1
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent(
        Microsoft::Diagnostics::SqliteStatement **this,
        struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *a2)
{
  int v4; // eax
  int v5; // eax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  char **v8; // rbx
  char **v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  bool v23; // bl
  bool v24; // zf
  unsigned int v25; // ebx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28[2]; // [rsp+90h] [rbp-318h] BYREF
  unsigned __int64 v29; // [rsp+98h] [rbp-310h] BYREF
  __int64 v30[2]; // [rsp+A0h] [rbp-308h] BYREF
  __int64 v31[2]; // [rsp+B0h] [rbp-2F8h] BYREF
  __int64 v32; // [rsp+C0h] [rbp-2E8h] BYREF
  unsigned __int64 v33; // [rsp+C8h] [rbp-2E0h] BYREF
  Microsoft::Diagnostics::SqliteStatement **v34; // [rsp+D0h] [rbp-2D8h] BYREF
  __int16 v35; // [rsp+D8h] [rbp-2D0h]
  __int64 v36[2]; // [rsp+E0h] [rbp-2C8h] BYREF
  __int64 v37[2]; // [rsp+F0h] [rbp-2B8h] BYREF
  __int64 v38[2]; // [rsp+100h] [rbp-2A8h] BYREF
  __int64 v39[4]; // [rsp+110h] [rbp-298h] BYREF
  __int64 *v40[3]; // [rsp+130h] [rbp-278h] BYREF
  __int64 v41[4]; // [rsp+148h] [rbp-260h] BYREF
  __int64 v42[4]; // [rsp+168h] [rbp-240h] BYREF
  __int64 v43[4]; // [rsp+188h] [rbp-220h] BYREF
  char *v44[5]; // [rsp+1A8h] [rbp-200h] BYREF
  _BYTE v45[224]; // [rsp+1D0h] [rbp-1D8h] BYREF
  _BYTE v46[224]; // [rsp+2B0h] [rbp-F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+0h]

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180342C73);
  if ( *((_BYTE *)this + 1940) )
  {
    if ( *((_QWORD *)a2 + 60) )
    {
      v4 = Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload(
             (Microsoft::Diagnostics::EventTranscriptManager *)this,
             a2);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1564LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v4);
    }
    v34 = this;
    v35 = 0;
    v5 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin((Microsoft::Diagnostics::EventTranscriptManager **)&v34);
    if ( v5 >= 0 )
    {
      v36[1] = *((_QWORD *)a2 + 14);
      v36[0] = *((_QWORD *)a2 + 15);
      v6 = (_QWORD *)((char *)a2 + 16);
      v7 = *((_QWORD *)a2 + 4);
      if ( *((_QWORD *)a2 + 5) >= 8uLL )
        v6 = (_QWORD *)*v6;
      v30[0] = (__int64)v6;
      v30[1] = v7;
      Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v44, (__int64)v30);
      v8 = (char **)((char *)a2 + 80);
      v9 = (char **)((char *)a2 + 80);
      if ( *((_QWORD *)a2 + 13) >= 0x10uLL )
        v9 = (char **)*v8;
      v29 = 0LL;
      v33 = 0LL;
      SpookyHash::Hash128(v9, *((_QWORD *)a2 + 12), &v29, &v33);
      v28[0] = v29;
      v10 = (_QWORD *)((char *)a2 + 48);
      v11 = *((_QWORD *)a2 + 8);
      if ( *((_QWORD *)a2 + 9) >= 0x10uLL )
        v10 = (_QWORD *)*v10;
      v39[0] = (__int64)v10;
      v39[1] = v11;
      v12 = *((_QWORD *)a2 + 12);
      if ( *((_QWORD *)a2 + 13) >= 0x10uLL )
        v8 = (char **)*v8;
      v38[0] = (__int64)v8;
      v38[1] = v12;
      v13 = (_QWORD *)((char *)Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::GetViewingMetadata(
                                 (__int64)a2,
                                 (Microsoft::Diagnostics::ViewingMetadata *)v45)
                     + 128);
      v14 = v13[2];
      if ( v13[3] >= 8uLL )
        v13 = (_QWORD *)*v13;
      v30[0] = (__int64)v13;
      v30[1] = v14;
      *(_OWORD *)v31 = *(_OWORD *)v30;
      Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v43, (__int64)v31);
      Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v45);
      v15 = (_QWORD *)((char *)Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::GetViewingMetadata(
                                 (__int64)a2,
                                 (Microsoft::Diagnostics::ViewingMetadata *)v46)
                     + 160);
      v16 = v15[2];
      if ( v15[3] >= 8uLL )
        v15 = (_QWORD *)*v15;
      v30[0] = (__int64)v15;
      v30[1] = v16;
      *(_OWORD *)v31 = *(_OWORD *)v30;
      Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v42, (__int64)v31);
      Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v46);
      v17 = (_QWORD *)((char *)Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::GetViewingMetadata(
                                 (__int64)a2,
                                 (Microsoft::Diagnostics::ViewingMetadata *)v45)
                     + 192);
      v18 = v17[2];
      if ( v17[3] >= 8uLL )
        v17 = (_QWORD *)*v17;
      v30[0] = (__int64)v17;
      v30[1] = v18;
      *(_OWORD *)v31 = *(_OWORD *)v30;
      Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v41, (__int64)v31);
      Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v45);
      LODWORD(v32) = *((_DWORD *)a2 + 124);
      v30[0] = *((_QWORD *)a2 + 25);
      v19 = (_QWORD *)((char *)a2 + 168);
      v20 = *((_QWORD *)a2 + 23);
      if ( *((_QWORD *)a2 + 24) >= 0x10uLL )
        v19 = (_QWORD *)*v19;
      v37[0] = (__int64)v19;
      v37[1] = v20;
      v21 = (_QWORD *)((char *)a2 + 136);
      v22 = *((_QWORD *)a2 + 19);
      if ( *((_QWORD *)a2 + 20) >= 0x10uLL )
        v21 = (_QWORD *)*v21;
      v31[0] = (__int64)v21;
      v31[1] = v22;
      LODWORD(v33) = *((_DWORD *)a2 + 33);
      LODWORD(v29) = *((_BYTE *)a2 + 128) != 0;
      Microsoft::Diagnostics::SqliteStatement::Bind<std::string const &,__int64 const &,std::string_view &,std::string_view &,unsigned long const &,__int64 const &,int,long,std::string_view,std::string_view,unsigned __int64,long,std::string const &,std::string const &,std::string const &>(
        this[248],
        (Microsoft::Diagnostics::SqliteBoundStatement *)v40,
        (__int64)v39,
        (__int64)v38,
        (__int64)v28,
        (__int64)v36,
        (__int64)&v29,
        (__int64)&v33,
        (__int64)v31,
        (__int64)v37,
        (__int64)v30,
        (__int64)&v32,
        (__int64)v43,
        (__int64)v42,
        (__int64)v41);
      Microsoft::Diagnostics::SqliteBoundStatement::Step(v40, (__int64)v39);
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>(v39);
      v23 = *((_QWORD *)Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::GetViewingMetadata(
                          (__int64)a2,
                          (Microsoft::Diagnostics::ViewingMetadata *)v46)
            + 6) != 0LL;
      Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v46);
      v24 = !v23;
      v25 = v28[0];
      if ( !v24 )
        Microsoft::Diagnostics::EventTranscriptManager::DoPersistCategories(
          (Microsoft::Diagnostics::EventTranscriptManager *)this,
          a2,
          v28[0]);
      if ( *((_QWORD *)a2 + 63) != *((_QWORD *)a2 + 64) )
        Microsoft::Diagnostics::EventTranscriptManager::DoPersistInCodePrivacyTags(
          (Microsoft::Diagnostics::EventTranscriptManager *)this,
          a2,
          v25);
      ++*((_DWORD *)this + 385);
      this[194] = (Microsoft::Diagnostics::SqliteStatement *)*((_QWORD *)a2 + 14);
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
      {
        LODWORD(v29) = v26;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)&CallbackContext,
          byte_180342BEA,
          v26,
          v27,
          (__int64)&v29);
      }
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v40);
      std::string::_Tidy_deallocate((char **)v41);
      std::string::_Tidy_deallocate((char **)v42);
      std::string::_Tidy_deallocate((char **)v43);
      std::string::_Tidy_deallocate(v44);
      Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v34);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1568LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v34);
    }
  }
}
