/*
 * XREFs of ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1801753C8
 * Callers:
 *     ?DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x18015B140 (-DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180022F00 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180059CE8 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x1800FDC34 (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x180124C60 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18012A414 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180164624 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B0B38 (-DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x180255FE4 (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void Microsoft::Diagnostics::LifetimeManager::CaptureState(void)
{
  int v0; // esi
  wil::details::in1diag3 *v1; // rcx
  wil::details::in1diag3 *v2; // rcx
  wil::details::in1diag3 *v3; // rcx
  wil::details::in1diag3 *v4; // rcx
  wil::details::in1diag3 *v5; // rcx
  wil::details::in1diag3 *v6; // rcx
  wil::details::in1diag3 *v7; // rcx
  wil::details::in1diag3 *v8; // rcx
  wil::details::in1diag3 *v9; // rcx
  wil::details::in1diag3 *v10; // rcx
  wil::details::in1diag3 *v11; // rcx
  const char *v12; // r9
  bool v13; // [rsp+30h] [rbp-108h] BYREF
  __int16 v14; // [rsp+32h] [rbp-106h]
  int v15; // [rsp+34h] [rbp-104h] BYREF
  int v16; // [rsp+38h] [rbp-100h] BYREF
  __int64 v17; // [rsp+40h] [rbp-F8h] BYREF
  char v18[8]; // [rsp+48h] [rbp-F0h] BYREF
  __m128i v19; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-D8h] BYREF
  std::_Ref_count_base *v21; // [rsp+68h] [rbp-D0h]
  __int128 v22; // [rsp+70h] [rbp-C8h] BYREF
  _BYTE v23[16]; // [rsp+80h] [rbp-B8h] BYREF
  _QWORD v24[8]; // [rsp+90h] [rbp-A8h] BYREF
  char v25[32]; // [rsp+D0h] [rbp-68h] BYREF
  int *v26; // [rsp+F0h] [rbp-48h]
  __int64 v27; // [rsp+F8h] [rbp-40h]
  int *v28; // [rsp+100h] [rbp-38h]
  __int64 v29; // [rsp+108h] [rbp-30h]
  bool *v30; // [rsp+110h] [rbp-28h]
  __int64 v31; // [rsp+118h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_1803300A5);
  try
  {
    v0 = dword_180392E48;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392D60, 0LL, 0LL)
      && *(_DWORD *)&CallbackContext > 4u
      && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
    {
      v13 = byte_1803925A9 != 0;
      v15 = *(_DWORD *)Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOs((__int64)v18);
      v16 = v0;
      v30 = &v13;
      v31 = 1LL;
      v28 = &v15;
      v29 = 4LL;
      v26 = &v16;
      v27 = 4LL;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&CallbackContext,
        (unsigned __int8 *)dword_180330022,
        0LL,
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v25);
    }
    if ( HIBYTE(dword_180392E5E) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5A1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL);
    }
    else
    {
      std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v23, (std::_Mutex_base *)&unk_180392EA0);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180392CE8, 0LL, 0LL) )
      {
        Microsoft::Diagnostics::HeartBeat::GenerateFlagsField();
        (*(void (__fastcall **)(Microsoft::Diagnostics::SettingsManager *))(*(_QWORD *)qword_180392CE8 + 8LL))(qword_180392CE8);
      }
      else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_18032FFEF);
      }
      v1 = retaddr;
      if ( !HIBYTE(dword_180392E5E) )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392D00, 0LL, 0LL) )
        {
          (*(void (__fastcall **)(char *))(*((_QWORD *)xmmword_180392D00 + 1) + 8LL))((char *)xmmword_180392D00 + 8);
        }
        else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
        {
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (int)&CallbackContext,
            (int)&unk_18032FFBC);
        }
        v2 = retaddr;
        if ( !HIBYTE(dword_180392E5E) )
        {
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392D40 + 1, 0LL, 0LL) )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*(&xmmword_180392D40 + 1) + 8LL))(*(&xmmword_180392D40 + 1));
          }
          else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
          {
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              (int)&CallbackContext,
              (int)&unk_18032FF61);
          }
          v3 = retaddr;
          if ( !HIBYTE(dword_180392E5E) )
          {
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392DA0, 0LL, 0LL) )
            {
              (*(void (__fastcall **)(char *))(*((_QWORD *)xmmword_180392DA0 + 20) + 8LL))((char *)xmmword_180392DA0 + 160);
            }
            else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
            {
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                (int)&CallbackContext,
                (int)&unk_18032FF30);
            }
            v4 = retaddr;
            if ( !HIBYTE(dword_180392E5E) )
            {
              Microsoft::Diagnostics::BlackBox::DoCaptureState((Microsoft::Diagnostics::BlackBox *)&qword_180392628);
              v5 = retaddr;
              if ( !HIBYTE(dword_180392E5E) )
              {
                if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                    (int)&CallbackContext,
                    (int)&unk_18032FF91);
                if ( Microsoft::Diagnostics::Utils::Os::IsProcessPpl()
                  && *(_DWORD *)&CallbackContext > 3u
                  && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
                {
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                    (int)&CallbackContext,
                    (int)&unk_18032FEBD);
                }
                v24[0] = off_1802DE138;
                v24[7] = v24;
                v19 = *(__m128i *)&off_1802E54D0;
                Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(&v19, (__int64)v24, 0xF003Fu);
                if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                    (int)&CallbackContext,
                    (int)&unk_18032FF05);
                v6 = retaddr;
                if ( !HIBYTE(dword_180392E5E) )
                {
                  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392D10, 0LL, 0LL) )
                  {
                    v14 = 1;
                    Microsoft::Diagnostics::TriggerListener::GetConsumer(xmmword_180392D10, &v20, 1u);
                    if ( v20 )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v20 + 16) + 8LL))(v20 + 16);
                    }
                    else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
                    {
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                        (int)&CallbackContext,
                        (int)&unk_18032FE8E);
                    }
                    if ( v21 )
                      std::_Ref_count_base::_Decref(v21);
                  }
                  else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
                  {
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                      (int)&CallbackContext,
                      (int)&unk_18032FE5B);
                  }
                  v7 = retaddr;
                  if ( !HIBYTE(dword_180392E5E) )
                  {
                    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392DE0, 0LL, 0LL) )
                    {
                      (*(void (__fastcall **)(char *))(*((_QWORD *)xmmword_180392DE0 + 2) + 8LL))((char *)xmmword_180392DE0 + 16);
                    }
                    else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
                    {
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                        (int)&CallbackContext,
                        (int)&unk_18032FE27);
                    }
                    v8 = retaddr;
                    if ( !HIBYTE(dword_180392E5E) )
                    {
                      if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180392E00 + 1, 0LL, 0LL) )
                      {
                        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&xmmword_180392E00 + 1) + 8LL))(*((_QWORD *)&xmmword_180392E00 + 1));
                      }
                      else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x400000LL) )
                      {
                        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                          (int)&CallbackContext,
                          (int)&unk_18032FDEE);
                      }
                      v9 = retaddr;
                      if ( !HIBYTE(dword_180392E5E) )
                      {
                        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392DB0 + 1, 0LL, 0LL) )
                        {
                          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*(&xmmword_180392DB0 + 1) + 8LL))(*(&xmmword_180392DB0 + 1));
                        }
                        else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
                        {
                          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                            (int)&CallbackContext,
                            (int)&unk_18032FDBF);
                        }
                        v10 = retaddr;
                        if ( !HIBYTE(dword_180392E5E) )
                        {
                          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392E30, 0LL, 0LL) )
                          {
                            (*(void (__fastcall **)(Microsoft::Diagnostics::RemoteAggregatorManager *))(*(_QWORD *)xmmword_180392E30 + 8LL))(xmmword_180392E30);
                          }
                          else if ( *(_DWORD *)&CallbackContext > 3u
                                 && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
                          {
                            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                              (int)&CallbackContext,
                              (int)&unk_18032FD84);
                          }
                          v11 = retaddr;
                          if ( !HIBYTE(dword_180392E5E) )
                          {
                            if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392DC0, 0LL, 0LL) )
                            {
                              v17 = 0LL;
                              v22 = *(_OWORD *)&off_1802E5280;
                              if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(
                                          (_QWORD *)xmmword_180392DC0,
                                          &v22,
                                          &v17) >= 0 )
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)(v17 + 136) + 8LL))(v17 + 136);
                            }
                            else if ( *(_DWORD *)&CallbackContext > 3u
                                   && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
                            {
                              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                                (int)&CallbackContext,
                                (int)&unk_18032FD2D);
                            }
                            if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
                              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                                (int)&CallbackContext,
                                (int)&unk_18032FD63);
                            std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v23);
                            return;
                          }
LABEL_102:
                          wil::details::in1diag3::Throw_Hr(
                            v11,
                            (void *)0x662,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                            (const char *)0x8007045BLL);
                          JUMPOUT(0x180175C04LL);
                        }
LABEL_101:
                        wil::details::in1diag3::Throw_Hr(
                          v10,
                          (void *)0x654,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                          (const char *)0x8007045BLL);
                        goto LABEL_102;
                      }
LABEL_100:
                      wil::details::in1diag3::Throw_Hr(
                        v9,
                        (void *)0x646,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                        (const char *)0x8007045BLL);
                      goto LABEL_101;
                    }
LABEL_99:
                    wil::details::in1diag3::Throw_Hr(
                      v8,
                      (void *)0x638,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                      (const char *)0x8007045BLL);
                    goto LABEL_100;
                  }
LABEL_98:
                  wil::details::in1diag3::Throw_Hr(
                    v7,
                    (void *)0x62A,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                    (const char *)0x8007045BLL);
                  goto LABEL_99;
                }
LABEL_97:
                wil::details::in1diag3::Throw_Hr(
                  v6,
                  (void *)0x610,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                  (const char *)0x8007045BLL);
                goto LABEL_98;
              }
LABEL_96:
              wil::details::in1diag3::Throw_Hr(
                v5,
                (void *)0x5E7,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                (const char *)0x8007045BLL);
              goto LABEL_97;
            }
LABEL_95:
            wil::details::in1diag3::Throw_Hr(
              v4,
              (void *)0x5E3,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
              (const char *)0x8007045BLL);
            goto LABEL_96;
          }
LABEL_94:
          wil::details::in1diag3::Throw_Hr(
            v3,
            (void *)0x5D5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            (const char *)0x8007045BLL);
          goto LABEL_95;
        }
LABEL_93:
        wil::details::in1diag3::Throw_Hr(
          v2,
          (void *)0x5C7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)0x8007045BLL);
        goto LABEL_94;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v1,
      (void *)0x5B9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)0x8007045BLL);
    goto LABEL_93;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x67B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v12);
  }
}
