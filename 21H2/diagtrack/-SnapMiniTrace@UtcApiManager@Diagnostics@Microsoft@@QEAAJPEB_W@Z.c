/*
 * XREFs of ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1801D24F4
 * Callers:
 *     UtcAdminApi_SnapMiniTrace @ 0x1802403C0 (UtcAdminApi_SnapMiniTrace.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D1D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800922F8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x18009C0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A0E40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800DD280 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800EEE00 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180176708 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ??1?$lambda_call@V_lambda_df7c32d96be2d1dc44be8892bb0e4d46_@@@details@wil@@QEAA@XZ @ 0x1801BFAD0 (--1-$lambda_call@V_lambda_df7c32d96be2d1dc44be8892bb0e4d46_@@@details@wil@@QEAA@XZ.c)
 *     _lambda_1110b10551081e997a036d8af1fe1e1e_::operator() @ 0x1801C03C4 (_lambda_1110b10551081e997a036d8af1fe1e1e_--operator().c)
 *     ?ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ @ 0x1801CE460 (-ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801D2AC0 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18021980C (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t *a2)
{
  WCHAR *v4; // rcx
  const WCHAR *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  PWSTR *v8; // rax
  unsigned int v9; // ebx
  int v10; // edi
  PWSTR *v11; // rax
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // ebx
  int appended; // eax
  unsigned int v17; // ebx
  PWSTR *v18; // rax
  int v19; // edx
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // [rsp+40h] [rbp-F8h] BYREF
  _DWORD v23[5]; // [rsp+44h] [rbp-F4h] BYREF
  char v24; // [rsp+58h] [rbp-E0h]
  unsigned int v25[2]; // [rsp+60h] [rbp-D8h] BYREF
  int v26[2]; // [rsp+68h] [rbp-D0h] BYREF
  __m128i v27; // [rsp+70h] [rbp-C8h]
  __int128 v28; // [rsp+80h] [rbp-B8h]
  _QWORD v29[2]; // [rsp+90h] [rbp-A8h] BYREF
  __m128i v30; // [rsp+A0h] [rbp-98h] BYREF
  __m128i v31; // [rsp+B0h] [rbp-88h] BYREF
  __m128i v32; // [rsp+C0h] [rbp-78h] BYREF
  __int128 v33; // [rsp+D0h] [rbp-68h] BYREF
  PWSTR pszPathOut[2]; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v35; // [rsp+F0h] [rbp-48h]
  unsigned __int64 v36; // [rsp+F8h] [rbp-40h]
  char *v37[4]; // [rsp+100h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  if ( a2 )
  {
    Microsoft::Diagnostics::UtcApiManager::ImpersonateRpcCaller(this, (__int64)&v22);
    std::wstring::wstring(v37, a2);
    if ( std::wstring::find((char *)v37, 47, 0LL) == -1 )
    {
      std::wstring::wstring((__int64)pszPathOut, (unsigned __int64)v37[2], 0);
      v4 = (WCHAR *)pszPathOut;
      if ( v36 >= 8 )
        v4 = pszPathOut[0];
      if ( PathCchCanonicalizeEx(v4, v35 + 1, (PCWSTR)a2, 1u) >= 0 )
      {
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pszPathOut, 1);
        v5 = (const WCHAR *)pszPathOut;
        if ( v36 >= 8 )
          v5 = pszPathOut[0];
        if ( GetFileAttributesW(v5) == -1 )
        {
          if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
          {
            v8 = pszPathOut;
            if ( v36 >= 8 )
              v8 = (PWSTR *)pszPathOut[0];
            *(_QWORD *)v25 = v8;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
              (int)&CallbackContext,
              (int)&dword_1803379BD,
              v6,
              v7,
              (const wchar_t **)v25);
          }
          *(_QWORD *)&v23[3] = pszPathOut;
          v24 = 1;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394D60 + 1, 0LL, 0LL) )
          {
            v10 = *((_DWORD *)&xmmword_180394D60 + 2);
            v29[0] = *((_QWORD *)*(&xmmword_180394D60 + 1) + 4);
            v29[1] = (char *)*(&xmmword_180394D60 + 1) + 272;
            v30 = *(__m128i *)&off_1802E82C8;
            v11 = pszPathOut;
            if ( v36 >= 8 )
              v11 = (PWSTR *)pszPathOut[0];
            v27.m128i_i64[0] = (__int64)v11;
            v27.m128i_i64[1] = v35;
            v31 = v27;
            v12 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v31, 0, &v30);
            v15 = v12;
            if ( v12 >= 0 )
            {
              v32 = *(__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
              appended = Microsoft::Diagnostics::Utils::String::AppendPath(pszPathOut, &v32, v13, v14);
              v17 = appended;
              if ( appended >= 0 )
              {
                *(_QWORD *)v23 = 0LL;
                v18 = pszPathOut;
                if ( v36 >= 8 )
                  v18 = (PWSTR *)pszPathOut[0];
                *(_QWORD *)&v28 = v18;
                *((_QWORD *)&v28 + 1) = v35;
                v33 = v28;
                *(_QWORD *)v26 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v29);
                LOBYTE(v19) = 2;
                v20 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
                        v10,
                        v19,
                        (unsigned int)&GUID_NULL,
                        (unsigned int)&GUID_NULL,
                        (__int64)v26,
                        (__int64)&v33,
                        0LL,
                        (__int64)v23);
                v21 = v20;
                if ( v20 >= 0 )
                {
                  v24 = 0;
                  lambda_1110b10551081e997a036d8af1fe1e1e_::operator()();
                  std::wstring::_Tidy_deallocate((char **)pszPathOut);
                  std::wstring::_Tidy_deallocate(v37);
                  wil::details::lambda_call<_lambda_df7c32d96be2d1dc44be8892bb0e4d46_>::~lambda_call<_lambda_df7c32d96be2d1dc44be8892bb0e4d46_>((__int64)&v22);
                  return 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x6C,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)(unsigned int)v20);
                  v24 = 0;
                  lambda_1110b10551081e997a036d8af1fe1e1e_::operator()();
                  std::wstring::_Tidy_deallocate((char **)pszPathOut);
                  std::wstring::_Tidy_deallocate(v37);
                  wil::details::lambda_call<_lambda_df7c32d96be2d1dc44be8892bb0e4d46_>::~lambda_call<_lambda_df7c32d96be2d1dc44be8892bb0e4d46_>((__int64)&v22);
                  return v21;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x64,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)appended);
                v24 = 0;
                lambda_1110b10551081e997a036d8af1fe1e1e_::operator()();
                std::wstring::_Tidy_deallocate((char **)pszPathOut);
                std::wstring::_Tidy_deallocate(v37);
                wil::details::lambda_call<_lambda_df7c32d96be2d1dc44be8892bb0e4d46_>::~lambda_call<_lambda_df7c32d96be2d1dc44be8892bb0e4d46_>((__int64)&v22);
                return v17;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x63,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)(unsigned int)v12);
              v24 = 0;
              lambda_1110b10551081e997a036d8af1fe1e1e_::operator()();
              std::wstring::_Tidy_deallocate((char **)pszPathOut);
              std::wstring::_Tidy_deallocate(v37);
              wil::details::lambda_call<_lambda_df7c32d96be2d1dc44be8892bb0e4d46_>::~lambda_call<_lambda_df7c32d96be2d1dc44be8892bb0e4d46_>((__int64)&v22);
              return v15;
            }
          }
          else
          {
            v9 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x5D,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                   (const char *)0x15);
            v24 = 0;
            lambda_1110b10551081e997a036d8af1fe1e1e_::operator()();
            std::wstring::_Tidy_deallocate((char **)pszPathOut);
            std::wstring::_Tidy_deallocate(v37);
            wil::details::lambda_call<_lambda_df7c32d96be2d1dc44be8892bb0e4d46_>::~lambda_call<_lambda_df7c32d96be2d1dc44be8892bb0e4d46_>((__int64)&v22);
            return v9;
          }
        }
        else
        {
          if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              (int)&CallbackContext,
              (int)&unk_180337975);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x46,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          std::wstring::_Tidy_deallocate((char **)pszPathOut);
          std::wstring::_Tidy_deallocate(v37);
          wil::details::lambda_call<_lambda_df7c32d96be2d1dc44be8892bb0e4d46_>::~lambda_call<_lambda_df7c32d96be2d1dc44be8892bb0e4d46_>((__int64)&v22);
          return 2147942487LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x37,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::wstring::_Tidy_deallocate((char **)pszPathOut);
        std::wstring::_Tidy_deallocate(v37);
        wil::details::lambda_call<_lambda_df7c32d96be2d1dc44be8892bb0e4d46_>::~lambda_call<_lambda_df7c32d96be2d1dc44be8892bb0e4d46_>((__int64)&v22);
        return 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x30,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate(v37);
      wil::details::lambda_call<_lambda_df7c32d96be2d1dc44be8892bb0e4d46_>::~lambda_call<_lambda_df7c32d96be2d1dc44be8892bb0e4d46_>((__int64)&v22);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
