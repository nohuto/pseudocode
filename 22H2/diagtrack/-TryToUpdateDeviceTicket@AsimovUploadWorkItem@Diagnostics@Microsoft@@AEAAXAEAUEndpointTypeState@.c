/*
 * XREFs of ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x18016CC88
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x18016D06C (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004484 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180083A2C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800A71E4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A76EC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800A8D0C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18012A09C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012ACCC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801B0204 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateDeviceTicket(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        struct Microsoft::Diagnostics::EndpointTypeState *a2)
{
  unsigned __int64 v3; // rdi
  ULONGLONG TickCount64; // rax
  ULONGLONG v5; // r14
  char *v6; // rsi
  int Ticket; // r8d
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  _WORD *v11; // rax
  int *v12; // rax
  int v13; // eax
  int v14; // [rsp+48h] [rbp-C0h] BYREF
  int v15; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v16; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp-B0h] BYREF
  ULONGLONG v18; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v20; // [rsp+78h] [rbp-90h]
  __m128i v21; // [rsp+88h] [rbp-80h]
  __int128 v22; // [rsp+98h] [rbp-70h] BYREF
  __m128i v23; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v24; // [rsp+B8h] [rbp-50h] BYREF
  char *v25[127]; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v26[3]; // [rsp+4C0h] [rbp+3B8h] BYREF
  char v27[32]; // [rsp+4F8h] [rbp+3F0h] BYREF
  __int64 *v28; // [rsp+518h] [rbp+410h]
  __int64 v29; // [rsp+520h] [rbp+418h]
  int *v30; // [rsp+528h] [rbp+420h]
  __int64 v31; // [rsp+530h] [rbp+428h]
  ULONGLONG *v32; // [rsp+538h] [rbp+430h]
  __int64 v33; // [rsp+540h] [rbp+438h]
  unsigned __int64 *v34; // [rsp+548h] [rbp+440h]
  __int64 v35; // [rsp+550h] [rbp+448h]
  wil::details::in1diag3 *retaddr; // [rsp+580h] [rbp+478h]

  if ( (unsigned __int16)(dword_180392E5E - 3) > 1u || *((_BYTE *)*(&xmmword_180392D60 + 1) + 440) )
  {
    v3 = *((_QWORD *)a2 + 18) + 5000LL;
    TickCount64 = GetTickCount64();
    v5 = TickCount64;
    if ( !*((_QWORD *)a2 + 18) || (v6 = (char *)a2 + 136, Ticket = *((_DWORD *)a2 + 34), Ticket < 0) || TickCount64 > v3 )
    {
      if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 4352LL) )
      {
        v17 = v3;
        v18 = v5;
        v14 = *((_DWORD *)a2 + 34);
        v19 = v8;
        v34 = &v17;
        v35 = 8LL;
        v32 = &v18;
        v33 = 8LL;
        v30 = &v14;
        v31 = 4LL;
        v28 = &v19;
        v29 = 8LL;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&CallbackContext,
          (unsigned __int8 *)dword_18032F261,
          0LL,
          0LL,
          6u,
          (PEVENT_DATA_DESCRIPTOR)v27);
      }
      *((_QWORD *)a2 + 18) = v5;
      Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket((char *)a2 + 24, (char *)a2 + 104);
      v6 = (char *)a2 + 136;
      *((_DWORD *)a2 + 34) = Ticket;
      if ( Ticket < 0 )
      {
        if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 4352LL) )
        {
          v15 = v9;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (__int64)&CallbackContext,
            byte_18032F2E1,
            v9,
            v10,
            (__int64)&v15);
        }
        v11 = (_WORD *)((char *)a2 + 104);
        if ( *((_QWORD *)a2 + 16) >= 8uLL )
          v11 = (_WORD *)*((_QWORD *)a2 + 13);
        *((_QWORD *)a2 + 15) = 0LL;
        *v11 = 0;
        Ticket = *(_DWORD *)v6;
      }
    }
    if ( Ticket < 0 )
    {
      *(_QWORD *)&v20 = L"AsimovUploader_QueryMsaDeviceTicketFailed_0";
      *((_QWORD *)&v20 + 1) = 43LL;
      v22 = v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v25,
        (__int64)&v22,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v21.m128i_i64[0] = (__int64)L"ErrorCode";
      v21.m128i_i64[1] = 9LL;
      v23 = v21;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v25, v26, &v23, v6);
      v24 = 0LL;
      v12 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v16,
              (__int64)&v24);
      v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v25,
              *v12);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          626LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
          (const char *)(unsigned int)v13);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v25);
    }
  }
}
