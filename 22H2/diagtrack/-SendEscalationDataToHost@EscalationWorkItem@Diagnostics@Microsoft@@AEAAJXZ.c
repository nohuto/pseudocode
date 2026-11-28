/*
 * XREFs of ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801FFC10
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180102810 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000867C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18007ED3C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007ED60 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0_lambda_60aac96b453e8073357e37e589a1ede1_@@QEAA@AEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@std@@@Z @ 0x1800D2AA8 (--0_lambda_60aac96b453e8073357e37e589a1ede1_@@QEAA@AEAV-$function@$$A6A_NV-$basic_string_view@_W.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800D3B78 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800EEFF0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     wil::scope_exit__lambda_c33727b62d360adf44269ba02ac54ca2___ @ 0x1800EFB90 (wil--scope_exit__lambda_c33727b62d360adf44269ba02ac54ca2___.c)
 *     ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV?$allocator@W4byte@gsl@@@1@@Z @ 0x180143078 (--0-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV-$allocator@W4byte@gsl@@.c)
 *     ?GetCopyOutputDirectoryPath@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVScenarioInst@23@VReservedStateOrdinal@23@AEAVCopyOutputDirectorySource@EnumDetails@23@@Z @ 0x180144338 (-GetCopyOutputDirectoryPath@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA-AV-$basic_st.c)
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180145E8C (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??$emplace_back@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAAEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@$$QEAV23@@Z @ 0x1801A9584 (--$emplace_back@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1801AAC90 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V-$span@$$.c)
 *     ?Read@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z @ 0x1801BC100 (-Read@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z.c)
 *     ??$?0V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@X@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1801EFC78 (--$-0V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@X@-$span@$$CBW4byte@gsl@@$0-0@gs.c)
 *     ??$_Emplace_reallocate@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@1@@Z @ 0x1801F857C (--$_Emplace_reallocate@AEAV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@-$vector@V.c)
 *     wil::details::lambda_call__lambda_ae5ca48bd7d47744b4dcf508bffe836d___::_lambda_call__lambda_ae5ca48bd7d47744b4dcf508bffe836d___ @ 0x1801F909C (wil--details--lambda_call__lambda_ae5ca48bd7d47744b4dcf508bffe836d___--_lambda_call__lambda_ae5c.c)
 *     ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x1801FF754 (-ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::SendEscalationDataToHost(
        Microsoft::Diagnostics::EscalationWorkItem *this)
{
  _QWORD *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  int appended; // eax
  unsigned int LastError; // ebx
  __int64 v7; // rdx
  LPCWSTR *v8; // rax
  __int64 v9; // r9
  int v10; // ebx
  const WCHAR *v11; // rcx
  HANDLE FileW; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // esi
  unsigned int v18; // edi
  DWORD v19; // r14d
  int v20; // eax
  unsigned int v21; // edi
  __int64 v22; // rax
  __int64 v23; // r8
  int v24; // eax
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned int v28[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v29[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v30; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v31; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h]
  int v33[4]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v34; // [rsp+80h] [rbp-80h] BYREF
  void *v35[3]; // [rsp+90h] [rbp-70h] BYREF
  void **v36; // [rsp+A8h] [rbp-58h] BYREF
  int v37; // [rsp+B0h] [rbp-50h]
  HANDLE v38; // [rsp+B8h] [rbp-48h]
  __int16 v39; // [rsp+C0h] [rbp-40h]
  __int64 v40; // [rsp+C8h] [rbp-38h]
  _BYTE v41[16]; // [rsp+D0h] [rbp-30h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v43; // [rsp+F8h] [rbp-8h]
  __int128 v44; // [rsp+100h] [rbp+0h] BYREF
  int v45; // [rsp+110h] [rbp+10h]
  int v46; // [rsp+114h] [rbp+14h]
  char *v47[5]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v48[32]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v49; // [rsp+160h] [rbp+60h]
  int v50; // [rsp+168h] [rbp+68h]
  int v51; // [rsp+16Ch] [rbp+6Ch]
  int *v52; // [rsp+170h] [rbp+70h]
  int v53; // [rsp+178h] [rbp+78h]
  int v54; // [rsp+17Ch] [rbp+7Ch]
  unsigned int *v55; // [rsp+180h] [rbp+80h]
  int v56; // [rsp+188h] [rbp+88h]
  int v57; // [rsp+18Ch] [rbp+8Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  Microsoft::Diagnostics::EscalationWorkItemOverrides::GetCopyOutputDirectoryPath(
    *((_QWORD *)this + 73),
    v47,
    *((_QWORD *)this + 75),
    *((_BYTE *)this + 577),
    &v30);
  v2 = _lambda_60aac96b453e8073357e37e589a1ede1_::_lambda_60aac96b453e8073357e37e589a1ede1_(v28, (__int64)v47);
  wil::scope_exit__lambda_c33727b62d360adf44269ba02ac54ca2___((__int64)v41, v2);
  std::wstring::wstring((__int64)lpFileName, (__int64)v47);
  v34 = *(__m128i *)&Microsoft::Diagnostics::EscalationWorkItem::k_diagnosticsZipName;
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(lpFileName, &v34, v3, v4);
  LastError = appended;
  if ( appended < 0 )
  {
    v7 = 1905LL;
LABEL_7:
    v9 = (unsigned int)appended;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)v9);
    goto LABEL_46;
  }
  *(_QWORD *)v28 = 0LL;
  v8 = lpFileName;
  if ( v43 >= 8 )
    v8 = (LPCWSTR *)lpFileName[0];
  *(_QWORD *)v33 = v8;
  *(LPCWSTR *)&v33[2] = lpFileName[2];
  v34 = *(__m128i *)v33;
  appended = Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize(&v34, (LARGE_INTEGER *)v28);
  LastError = appended;
  if ( appended < 0 )
  {
    v7 = 1909LL;
    goto LABEL_7;
  }
  v10 = v28[0];
  if ( *(__int64 *)v28 < 0 )
  {
    LastError = -2017128363;
    v9 = 2277838933LL;
    v7 = 1911LL;
    goto LABEL_8;
  }
  if ( *(__int64 *)v28 >= 0x20000000 )
  {
    LastError = -2017128363;
    v9 = 2277838933LL;
    v7 = 1912LL;
    goto LABEL_8;
  }
  v11 = (const WCHAR *)lpFileName;
  if ( v43 >= 8 )
    v11 = lpFileName[0];
  FileW = CreateFileW(v11, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
  *(_QWORD *)v28 = FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v36 = &Microsoft::Diagnostics::FileWrapStream::`vftable';
    v37 = 1;
    v38 = FileW;
    v39 = 1;
    v40 = 0LL;
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32772LL) )
    {
      v29[0] = v10;
      *(_QWORD *)v33 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_1803393E4,
        v15,
        v16,
        v33,
        (__int64)v29);
    }
    v17 = v10;
    v18 = v10;
    while ( v18 )
    {
      v19 = 0x10000;
      if ( v18 < 0x10000 )
        v19 = v18;
      std::vector<enum gsl::byte>::vector<enum gsl::byte>(v35, v19, v13);
      v29[0] = 0;
      v20 = Microsoft::Diagnostics::FileWrapStream::Read((HANDLE *)&v36, v35[0], v19, v29);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x795,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v20);
LABEL_41:
        std::vector<unsigned char>::_Tidy((__int64)v35);
        Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((Microsoft::Diagnostics::FileWrapStream *)&v36);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v28);
        LastError = v21;
        goto LABEL_46;
      }
      if ( v29[0] != v19 )
      {
        LastError = -2147024662;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x796,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)0x800700EALL);
        std::vector<unsigned char>::_Tidy((__int64)v35);
        Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((Microsoft::Diagnostics::FileWrapStream *)&v36);
        goto LABEL_17;
      }
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32772LL) )
      {
        v29[0] = v19;
        v33[0] = v17;
        v22 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
        v55 = v29;
        v56 = 4;
        v57 = 0;
        v52 = v33;
        v53 = 4;
        v54 = 0;
        v49 = v22;
        v50 = 16;
        v51 = 0;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&CallbackContext,
          (unsigned __int8 *)dword_180339322,
          0LL,
          0LL,
          5u,
          (PEVENT_DATA_DESCRIPTOR)v48);
      }
      v44 = *(_OWORD *)(*((_QWORD *)this + 75) + 12LL);
      v45 = 0;
      v46 = v10;
      v31 = 0LL;
      v32 = 0LL;
      v34.m128i_i64[0] = 24LL;
      v34.m128i_i64[1] = (__int64)&v44;
      std::vector<gsl::span<enum gsl::byte const,-1>>::emplace_back<gsl::span<enum gsl::byte const,-1>>(&v31, &v34);
      if ( v32 == *((_QWORD *)&v31 + 1) )
      {
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<std::vector<enum gsl::byte> &>(
          &v31,
          *((_OWORD **)&v31 + 1),
          (__int64 *)v35);
      }
      else
      {
        gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(*((__int64 **)&v31 + 1), (__int64 *)v35, v23);
        *((_QWORD *)&v31 + 1) += 16LL;
      }
      v24 = Microsoft::Diagnostics::Agent::SendAgentMessage(*(&xmmword_180392DD0 + 1), 8, (__int64)&v31, -1LL);
      v21 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7A5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v24);
        if ( (_QWORD)v31 )
        {
          std::_Deallocate<16,0>((char *)v31, (const struct std::nothrow_t *)((v32 - v31) & 0xFFFFFFFFFFFFFFF0uLL));
          v31 = 0LL;
          v32 = 0LL;
        }
        goto LABEL_41;
      }
      v17 -= v19;
      v18 = v17;
      if ( (_QWORD)v31 )
      {
        std::_Deallocate<16,0>((char *)v31, (const struct std::nothrow_t *)((v32 - v31) & 0xFFFFFFFFFFFFFFF0uLL));
        v31 = 0LL;
        v32 = 0LL;
      }
      std::vector<unsigned char>::_Tidy((__int64)v35);
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32772LL) )
    {
      v33[0] = v10;
      *(_QWORD *)v29 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_180339389,
        v25,
        v26,
        v29,
        (__int64)v33);
    }
    Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((Microsoft::Diagnostics::FileWrapStream *)&v36);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v28);
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x780,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
                  v14);
LABEL_17:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v28);
  }
LABEL_46:
  std::wstring::_Tidy_deallocate((char **)lpFileName);
  wil::details::lambda_call__lambda_ae5ca48bd7d47744b4dcf508bffe836d___::_lambda_call__lambda_ae5ca48bd7d47744b4dcf508bffe836d___((__int64)v41);
  std::wstring::_Tidy_deallocate(v47);
  return LastError;
}
