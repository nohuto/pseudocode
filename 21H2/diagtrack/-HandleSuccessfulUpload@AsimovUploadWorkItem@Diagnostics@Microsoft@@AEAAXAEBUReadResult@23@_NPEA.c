/*
 * XREFs of ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x18016B478
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1801340F8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800C050C (-ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E8054 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E8054.c)
 *     ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x180139510 (-DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z.c)
 *     ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z @ 0x18014083C (-RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180140A9C (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::HandleSuccessfulUpload(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        const struct Microsoft::Diagnostics::ReadResult *a2,
        char a3,
        struct Microsoft::Diagnostics::Tenant *a4)
{
  const char *v8; // r9
  Microsoft::Diagnostics::BandwidthMonitor *v9; // rcx
  char v10; // al
  ULONGLONG TickCount64; // rbx
  int v12; // eax
  const char *v13; // r9
  __int128 v14; // xmm0
  int v15; // eax
  int v16[4]; // [rsp+30h] [rbp-28h] BYREF
  int v17[4]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Microsoft::Diagnostics::AsimovUploadWorkItem::DeleteData(this, a2, a4);
  if ( *(_BYTE *)this == 1 && !a3 )
    Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(
      *((Microsoft::Diagnostics::BandwidthMonitor **)*(&xmmword_180394D80 + 1) + 57),
      *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11));
  if ( a4 )
  {
    Microsoft::Diagnostics::Tenant::RecordSuccessfulUpload(
      (__int64)a4,
      *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11),
      *(_BYTE *)this);
  }
  else
  {
    v9 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)*(&xmmword_180394D80 + 1) + 58);
    if ( v9 )
      Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(v9, *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11));
  }
  v10 = *(_BYTE *)this;
  if ( *(_BYTE *)this )
  {
    if ( v10 == 1 )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x400001000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_1803314DB);
    }
    else
    {
      if ( v10 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x12A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
          v8);
        JUMPOUT(0x18016B6ECLL);
      }
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x400001000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_1803314A5);
    }
  }
  else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x400001000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180331471);
  }
  TickCount64 = GetTickCount64();
  Microsoft::Diagnostics::AsimovUploadQueue::ReportSuccessfulUploadTimeInTicks(*(&xmmword_180394D80 + 1), TickCount64);
  *(_OWORD *)v16 = *(_OWORD *)&off_1802E6FD0;
  *(_OWORD *)v17 = *(_OWORD *)&off_1802E6FB0;
  v12 = Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          (__m128i *)v17,
          (__m128i *)v16,
          TickCount64,
          0);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      309LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)(unsigned int)v12);
  if ( *(_BYTE *)this )
  {
    if ( *(_BYTE *)this == 1 )
    {
      v14 = *(_OWORD *)&off_1802E6FC0;
    }
    else
    {
      if ( *(_BYTE *)this != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x144,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
          v13);
        __debugbreak();
      }
      v14 = *(_OWORD *)&off_1802E6F90;
    }
  }
  else
  {
    v14 = *(_OWORD *)&off_1802E6FA0;
  }
  *(_OWORD *)v17 = v14;
  *(_OWORD *)v16 = *(_OWORD *)&off_1802E6FB0;
  v15 = Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          (__m128i *)v16,
          (__m128i *)v17,
          TickCount64,
          0);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      331LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)(unsigned int)v15);
}
