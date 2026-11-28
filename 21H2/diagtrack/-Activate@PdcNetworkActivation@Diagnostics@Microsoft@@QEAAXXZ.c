/*
 * XREFs of ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A43F4
 * Callers:
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A432C (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1801340F8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1800029E8 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800A6FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A74FC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800A8B1C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800A9784 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800AE8C0 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18012965C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012A28C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Activate(
        Microsoft::Diagnostics::PdcNetworkActivation *this)
{
  __int64 v2; // rcx
  int v3; // edi
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rcx
  const char *v9; // r9
  int v10; // [rsp+20h] [rbp-4A8h]
  int v11; // [rsp+28h] [rbp-4A0h]
  __int128 v12; // [rsp+40h] [rbp-488h] BYREF
  int v13; // [rsp+50h] [rbp-478h] BYREF
  int v14; // [rsp+54h] [rbp-474h] BYREF
  int v15; // [rsp+58h] [rbp-470h] BYREF
  __int128 v16; // [rsp+60h] [rbp-468h] BYREF
  int v17[4]; // [rsp+70h] [rbp-458h] BYREF
  _BYTE v18[1016]; // [rsp+80h] [rbp-448h] BYREF
  _BYTE v19[56]; // [rsp+478h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4C8h] [rbp+0h]

  v2 = *(_QWORD *)this;
  if ( v2 && !*((_QWORD *)this + 1) && !*((_BYTE *)this + 104) )
  {
    v13 = -1;
    v3 = Pdcv2ActivationClientActivate(
           v2,
           (char *)this + 16,
           this,
           0LL,
           L"UTC Network Requests",
           0,
           (char *)this + 8,
           &v13);
    v15 = v3;
    if ( *(_DWORD *)&CallbackContext > 4u
      && (qword_18038C240 & 0x1200) != 0
      && (qword_18038C248 & 0x1200) == qword_18038C248 )
    {
      v17[0] = v13;
      v14 = v3;
      v6 = (_QWORD *)((char *)this + 56);
      if ( *((_QWORD *)this + 10) >= 8uLL )
        v6 = (_QWORD *)*v6;
      *(_QWORD *)&v16 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        qword_18038C248 & 0x1200,
        (int)&unk_180335886,
        v4,
        v5,
        (const wchar_t **)&v16,
        (__int64)&v14,
        (__int64)v17);
    }
    if ( v3 < 0 )
    {
      *(_QWORD *)&v16 = L"PdcNetworkActivationFailure_0";
      *((_QWORD *)&v16 + 1) = 29LL;
      v12 = v16;
      LOBYTE(v11) = 0;
      LOBYTE(v10) = 0;
      try
      {
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v18,
          (unsigned int)&v12,
          0x1000000,
          0,
          v10,
          v11,
          0);
        v7 = (_QWORD *)((char *)this + 56);
        v8 = *((_QWORD *)this + 9);
        if ( *((_QWORD *)this + 10) >= 8uLL )
          v7 = (_QWORD *)*v7;
        *(_QWORD *)&v12 = v7;
        *((_QWORD *)&v12 + 1) = v8;
        *(_QWORD *)&v16 = L"Name";
        *((_QWORD *)&v16 + 1) = 4LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((unsigned int)v18);
        *(_QWORD *)&v16 = *((_QWORD *)this + 12);
        *(_QWORD *)&v12 = L"Renewals";
        *((_QWORD *)&v12 + 1) = 8LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v18, (unsigned int)v19);
        v14 = v13;
        *(_QWORD *)&v12 = L"Reason";
        *((_QWORD *)&v12 + 1) = 6LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v18, v19, &v12, &v14);
        *(_QWORD *)&v12 = L"NtStatus";
        *((_QWORD *)&v12 + 1) = 8LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v18, v19, &v12, &v15);
        v12 = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v15, &v12);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x59,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
          v9);
      }
    }
    else
    {
      *((_BYTE *)this + 104) = 1;
      *((_QWORD *)this + 11) = GetTickCount64();
    }
  }
}
