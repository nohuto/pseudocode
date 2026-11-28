/*
 * XREFs of ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1801D16C0
 * Callers:
 *     UtcApi_SnapCustomTrace @ 0x180242770 (UtcApi_SnapCustomTrace.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002E390 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18005C168 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C420 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D1D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071A2C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180076D58 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18007EB4C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800922F8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x18009C0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A0E40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800DD280 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800EEE00 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800FFA34 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180107D6C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180147EE4 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180176708 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801A4818 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     _lambda_ef3a61dd231331a8cdbf1576af25c6d8_::operator() @ 0x1801C12BC (_lambda_ef3a61dd231331a8cdbf1576af25c6d8_--operator().c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801D2AC0 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1755030841@@@details@wil@@QEAA_NXZ @ 0x1801D4C1C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1755030841@@@details@wil@@QEAA_NX.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1801FB0A8 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18021979C (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18021980C (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetRunningWprTraceProfileType@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AW4__MIDL_IProfile_0001@@XZ @ 0x1802198CC (-GetRunningWprTraceProfileType@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AW4__MIDL_IProfi.c)
 *     ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023F864 (-GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace(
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
  struct _GUID *OwnerScenarioId; // rax
  WCHAR *UtcTemporaryPath; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v17; // rax
  _WORD *v18; // rbx
  __int128 *v19; // rax
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  unsigned int v25; // ebx
  __int128 *v26; // rax
  char **v27; // rax
  int v28; // edx
  int v29; // eax
  __int64 v30; // rcx
  unsigned int v31; // ebx
  __int128 *v32; // rcx
  int RpcImpersonationToken; // eax
  unsigned int v34; // ebx
  __int128 *v35; // rax
  char **v36; // rax
  char **v37; // rax
  __int64 UserContextForSid; // rbx
  int UserToken; // eax
  unsigned int v40; // ebx
  __int128 *v41; // rax
  PWSTR *v42; // rax
  __int128 *v43; // rax
  int v44; // eax
  unsigned int v45; // ebx
  __int128 *v46; // rax
  __int128 *v47; // rax
  char v48; // [rsp+40h] [rbp-368h] BYREF
  int v49; // [rsp+41h] [rbp-367h] BYREF
  void *v50[2]; // [rsp+48h] [rbp-360h] BYREF
  char v51; // [rsp+58h] [rbp-350h]
  __int16 v52; // [rsp+60h] [rbp-348h] BYREF
  char v53; // [rsp+62h] [rbp-346h]
  BOOL v54; // [rsp+63h] [rbp-345h]
  char v55; // [rsp+67h] [rbp-341h]
  void *v56; // [rsp+68h] [rbp-340h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-338h] BYREF
  __int128 v58; // [rsp+80h] [rbp-328h]
  _QWORD v59[2]; // [rsp+90h] [rbp-318h] BYREF
  unsigned int v60[2]; // [rsp+A0h] [rbp-308h] BYREF
  int v61[2]; // [rsp+A8h] [rbp-300h] BYREF
  __m128i v62; // [rsp+B0h] [rbp-2F8h]
  __m128i v63; // [rsp+C0h] [rbp-2E8h]
  __m128i v64; // [rsp+D0h] [rbp-2D8h]
  __int128 v65; // [rsp+E0h] [rbp-2C8h]
  __m128i v66; // [rsp+F0h] [rbp-2B8h]
  __m128i v67; // [rsp+100h] [rbp-2A8h]
  __m128i v68; // [rsp+110h] [rbp-298h]
  __int128 v69; // [rsp+120h] [rbp-288h]
  __m128i v70; // [rsp+130h] [rbp-278h]
  __int128 v71; // [rsp+140h] [rbp-268h]
  __int128 v72; // [rsp+150h] [rbp-258h]
  __m128i v73; // [rsp+160h] [rbp-248h]
  __m128i v74; // [rsp+170h] [rbp-238h]
  __m128i v75; // [rsp+180h] [rbp-228h] BYREF
  __int128 v76; // [rsp+190h] [rbp-218h] BYREF
  __m128i v77; // [rsp+1A0h] [rbp-208h] BYREF
  __m128i v78; // [rsp+1B0h] [rbp-1F8h] BYREF
  __int128 *v79; // [rsp+1C0h] [rbp-1E8h]
  char v80; // [rsp+1C8h] [rbp-1E0h]
  __m128i v81; // [rsp+1D0h] [rbp-1D8h] BYREF
  __m128i v82; // [rsp+1E0h] [rbp-1C8h] BYREF
  __int128 v83; // [rsp+1F0h] [rbp-1B8h] BYREF
  __m128i v84; // [rsp+200h] [rbp-1A8h] BYREF
  __m128i v85; // [rsp+210h] [rbp-198h] BYREF
  __m128i v86; // [rsp+220h] [rbp-188h] BYREF
  __int128 v87; // [rsp+230h] [rbp-178h] BYREF
  __m128i v88; // [rsp+240h] [rbp-168h] BYREF
  __int128 v89; // [rsp+250h] [rbp-158h] BYREF
  __int128 v90; // [rsp+260h] [rbp-148h] BYREF
  __m128i v91; // [rsp+270h] [rbp-138h] BYREF
  __m128i v92; // [rsp+280h] [rbp-128h] BYREF
  __int128 v93; // [rsp+290h] [rbp-118h] BYREF
  __m128i v94; // [rsp+2A0h] [rbp-108h]
  PWSTR pszPathOut[2]; // [rsp+2B0h] [rbp-F8h] BYREF
  __int64 v96; // [rsp+2C0h] [rbp-E8h]
  unsigned __int64 v97; // [rsp+2C8h] [rbp-E0h]
  char *v98[4]; // [rsp+2D0h] [rbp-D8h] BYREF
  char *v99[2]; // [rsp+2F0h] [rbp-B8h] BYREF
  __m128i v100; // [rsp+300h] [rbp-A8h]
  char *v101[4]; // [rsp+310h] [rbp-98h] BYREF
  __int128 Src; // [rsp+330h] [rbp-78h] BYREF
  __m128i si128; // [rsp+340h] [rbp-68h]
  struct _GUID v104; // [rsp+360h] [rbp-48h] BYREF
  char *v105[4]; // [rsp+370h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+0h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_1755030841>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1755030841>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC64,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80004001LL);
    return 2147500033LL;
  }
  else if ( a2 )
  {
    std::wstring::wstring(v98, a2);
    if ( std::wstring::find((char *)v98, 47, 0LL) == -1 )
    {
      std::wstring::wstring((__int64)pszPathOut, (unsigned __int64)v98[2], 0);
      v4 = (WCHAR *)pszPathOut;
      if ( v97 >= 8 )
        v4 = pszPathOut[0];
      if ( PathCchCanonicalizeEx(v4, v96 + 1, (PCWSTR)a2, 1u) >= 0 )
      {
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pszPathOut, 1);
        v5 = (const WCHAR *)pszPathOut;
        if ( v97 >= 8 )
          v5 = pszPathOut[0];
        if ( GetFileAttributesW(v5) == -1 )
        {
          if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
          {
            v8 = pszPathOut;
            if ( v97 >= 8 )
              v8 = (PWSTR *)pszPathOut[0];
            *(_QWORD *)v60 = v8;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
              (int)&CallbackContext,
              (int)&dword_1803368A9,
              v6,
              v7,
              (const wchar_t **)v60);
          }
          v50[1] = pszPathOut;
          v51 = 1;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394D60 + 1, 0LL, 0LL) )
          {
            v10 = *((_DWORD *)&xmmword_180394D60 + 2);
            v59[0] = *((_QWORD *)*(&xmmword_180394D60 + 1) + 2);
            v59[1] = (char *)*(&xmmword_180394D60 + 1) + 272;
            OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                                (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v59,
                                &v104);
            if ( *(_QWORD *)&OwnerScenarioId->Data1 == *(_QWORD *)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data1
              && *(_QWORD *)OwnerScenarioId->Data4 == *(_QWORD *)Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data4 )
            {
              Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
              LOBYTE(v58) = 1;
              *(_DWORD *)((char *)&v58 + 2) = 0x10000;
              WORD3(v58) = 32;
              *((_QWORD *)&v58 + 1) = 0LL;
              UtcTemporaryPath = Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath((WCHAR *)v105);
              v15 = *((_QWORD *)UtcTemporaryPath + 2);
              if ( *((_QWORD *)UtcTemporaryPath + 3) >= 8uLL )
                UtcTemporaryPath = *(WCHAR **)UtcTemporaryPath;
              v62.m128i_i64[0] = (__int64)UtcTemporaryPath;
              v62.m128i_i64[1] = v15;
              v75 = v62;
              appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                           (unsigned __int64 *)&Src,
                           &v75,
                           v13,
                           v14);
              v17 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"DiagTrack_CustomTrace_");
              v76 = v58;
              v18 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v17, (__int64)&v76);
              GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
              Microsoft::Diagnostics::WideStringStream::operator<<(v18, *(_QWORD *)&SystemTimeAsFileTime);
              std::wstring::_Tidy_deallocate(v105);
              v93 = Src;
              v94 = si128;
              si128 = _mm_load_si128((const __m128i *)&_xmm);
              LOWORD(Src) = 0;
              Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v93, 1);
              v77 = *(__m128i *)&off_1802E82C8;
              v19 = &v93;
              if ( v94.m128i_i64[1] >= 8uLL )
                v19 = (__int128 *)v93;
              v63.m128i_i64[0] = (__int64)v19;
              v63.m128i_i64[1] = v94.m128i_i64[0];
              v78 = v63;
              v20 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v78, 0, &v77);
              v21 = v20;
              if ( v20 >= 0 )
              {
                v79 = &v93;
                v80 = 1;
                v52 = 0;
                v53 = 0;
                v55 = 0;
                v54 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetRunningWprTraceProfileType(v59) == 2;
                std::wstring::wstring((__int64)v101, (__int64)&v93);
                v81 = *(__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
                v24 = Microsoft::Diagnostics::Utils::String::AppendPath(v101, &v81, v22, v23);
                v25 = v24;
                if ( v24 >= 0 )
                {
                  v27 = v101;
                  if ( v101[3] >= (char *)8 )
                    v27 = (char **)v101[0];
                  *(_QWORD *)&v65 = v27;
                  *((char **)&v65 + 1) = v101[2];
                  v83 = v65;
                  *(_QWORD *)v61 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v59);
                  LOBYTE(v28) = 0;
                  v29 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
                          v10,
                          v28,
                          (unsigned int)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
                          (unsigned int)&GUID_NULL,
                          (__int64)v61,
                          (__int64)&v83,
                          0LL,
                          (__int64)&v52);
                  v31 = v29;
                  if ( v29 >= 0 )
                  {
                    v50[0] = 0LL;
                    v100 = _mm_load_si128((const __m128i *)&_xmm);
                    LOWORD(v99[0]) = 0;
                    v56 = 0LL;
                    RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken(v30, &v56, v99);
                    v34 = RpcImpersonationToken;
                    if ( RpcImpersonationToken >= 0 )
                    {
                      v36 = v99;
                      if ( v100.m128i_i64[1] >= 8uLL )
                        v36 = (char **)v99[0];
                      v68.m128i_i64[0] = (__int64)v36;
                      v68.m128i_i64[1] = v100.m128i_i64[0];
                      v86 = v68;
                      if ( !Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(
                              (__int64)*(&xmmword_180394DD0 + 1),
                              &v86) )
                        goto LABEL_56;
                      v37 = v99;
                      if ( v100.m128i_i64[1] >= 8uLL )
                        v37 = (char **)v99[0];
                      *(_QWORD *)&v69 = v37;
                      *((_QWORD *)&v69 + 1) = v100.m128i_i64[0];
                      v87 = v69;
                      UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(
                                            *(&xmmword_180394DD0 + 1),
                                            &v87);
                      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
                        (__int64 *)v50,
                        0LL);
                      UserToken = UMgrQueryUserToken(UserContextForSid, v50);
                      v40 = UserToken;
                      if ( UserToken < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0xCD3,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                          (const char *)(unsigned int)UserToken);
                        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
                        std::wstring::_Tidy_deallocate(v99);
                        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v50);
                        std::wstring::_Tidy_deallocate(v101);
                        v41 = &v93;
                        if ( v94.m128i_i64[1] >= 8uLL )
                          v41 = (__int128 *)v93;
                        v70.m128i_i64[0] = (__int64)v41;
                        v70.m128i_i64[1] = v94.m128i_i64[0];
                        v88 = v70;
                        Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v88);
                        std::wstring::_Tidy_deallocate((char **)&v93);
                        std::wstring::_Tidy_deallocate((char **)&Src);
                        v51 = 0;
                        lambda_ef3a61dd231331a8cdbf1576af25c6d8_::operator()();
                        std::wstring::_Tidy_deallocate((char **)pszPathOut);
                        std::wstring::_Tidy_deallocate(v98);
                        return v40;
                      }
                      else
                      {
LABEL_56:
                        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
                        std::wstring::_Tidy_deallocate(v99);
                        LOWORD(v49) = 0;
                        v48 = 0;
                        v42 = pszPathOut;
                        if ( v97 >= 8 )
                          v42 = (PWSTR *)pszPathOut[0];
                        *(_QWORD *)&v71 = v42;
                        *((_QWORD *)&v71 + 1) = v96;
                        v89 = v71;
                        v43 = &v93;
                        if ( v94.m128i_i64[1] >= 8uLL )
                          v43 = (__int128 *)v93;
                        *(_QWORD *)&v72 = v43;
                        *((_QWORD *)&v72 + 1) = v94.m128i_i64[0];
                        v90 = v72;
                        v44 = Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory(
                                (unsigned int)&v90,
                                (unsigned int)&v89,
                                (unsigned int)v50,
                                (unsigned int)&v49 + 1,
                                (__int64)&v49,
                                (__int64)&v48);
                        v45 = v44;
                        if ( v44 >= 0 )
                        {
                          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v50);
                          std::wstring::_Tidy_deallocate(v101);
                          v47 = &v93;
                          if ( v94.m128i_i64[1] >= 8uLL )
                            v47 = (__int128 *)v93;
                          v74.m128i_i64[0] = (__int64)v47;
                          v74.m128i_i64[1] = v94.m128i_i64[0];
                          v92 = v74;
                          Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v92);
                          std::wstring::_Tidy_deallocate((char **)&v93);
                          std::wstring::_Tidy_deallocate((char **)&Src);
                          v51 = 0;
                          lambda_ef3a61dd231331a8cdbf1576af25c6d8_::operator()();
                          std::wstring::_Tidy_deallocate((char **)pszPathOut);
                          std::wstring::_Tidy_deallocate(v98);
                          return 0LL;
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0xCE0,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                            (const char *)(unsigned int)v44);
                          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v50);
                          std::wstring::_Tidy_deallocate(v101);
                          v46 = &v93;
                          if ( v94.m128i_i64[1] >= 8uLL )
                            v46 = (__int128 *)v93;
                          v73.m128i_i64[0] = (__int64)v46;
                          v73.m128i_i64[1] = v94.m128i_i64[0];
                          v91 = v73;
                          Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v91);
                          std::wstring::_Tidy_deallocate((char **)&v93);
                          std::wstring::_Tidy_deallocate((char **)&Src);
                          v51 = 0;
                          lambda_ef3a61dd231331a8cdbf1576af25c6d8_::operator()();
                          std::wstring::_Tidy_deallocate((char **)pszPathOut);
                          std::wstring::_Tidy_deallocate(v98);
                          return v45;
                        }
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0xCCE,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                        (const char *)(unsigned int)RpcImpersonationToken);
                      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v56);
                      std::wstring::_Tidy_deallocate(v99);
                      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v50);
                      std::wstring::_Tidy_deallocate(v101);
                      v35 = &v93;
                      if ( v94.m128i_i64[1] >= 8uLL )
                        v35 = (__int128 *)v93;
                      v67.m128i_i64[0] = (__int64)v35;
                      v67.m128i_i64[1] = v94.m128i_i64[0];
                      v85 = v67;
                      Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v85);
                      std::wstring::_Tidy_deallocate((char **)&v93);
                      std::wstring::_Tidy_deallocate((char **)&Src);
                      v51 = 0;
                      lambda_ef3a61dd231331a8cdbf1576af25c6d8_::operator()();
                      std::wstring::_Tidy_deallocate((char **)pszPathOut);
                      std::wstring::_Tidy_deallocate(v98);
                      return v34;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0xCC7,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                      (const char *)(unsigned int)v29);
                    std::wstring::_Tidy_deallocate(v101);
                    v32 = &v93;
                    if ( v94.m128i_i64[1] >= 8uLL )
                      v32 = (__int128 *)v93;
                    v66.m128i_i64[0] = (__int64)v32;
                    v66.m128i_i64[1] = v94.m128i_i64[0];
                    v84 = v66;
                    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v84);
                    std::wstring::_Tidy_deallocate((char **)&v93);
                    std::wstring::_Tidy_deallocate((char **)&Src);
                    v51 = 0;
                    lambda_ef3a61dd231331a8cdbf1576af25c6d8_::operator()();
                    std::wstring::_Tidy_deallocate((char **)pszPathOut);
                    std::wstring::_Tidy_deallocate(v98);
                    return v31;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xCBF,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)(unsigned int)v24);
                  std::wstring::_Tidy_deallocate(v101);
                  v26 = &v93;
                  if ( v94.m128i_i64[1] >= 8uLL )
                    v26 = (__int128 *)v93;
                  v64.m128i_i64[0] = (__int64)v26;
                  v64.m128i_i64[1] = v94.m128i_i64[0];
                  v82 = v64;
                  Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v82);
                  std::wstring::_Tidy_deallocate((char **)&v93);
                  std::wstring::_Tidy_deallocate((char **)&Src);
                  v51 = 0;
                  lambda_ef3a61dd231331a8cdbf1576af25c6d8_::operator()();
                  std::wstring::_Tidy_deallocate((char **)pszPathOut);
                  std::wstring::_Tidy_deallocate(v98);
                  return v25;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xCB3,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v20);
                std::wstring::_Tidy_deallocate((char **)&v93);
                std::wstring::_Tidy_deallocate((char **)&Src);
                v51 = 0;
                lambda_ef3a61dd231331a8cdbf1576af25c6d8_::operator()();
                std::wstring::_Tidy_deallocate((char **)pszPathOut);
                std::wstring::_Tidy_deallocate(v98);
                return v21;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xCA7,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x87C5100DLL);
              lambda_ef3a61dd231331a8cdbf1576af25c6d8_::operator()();
              std::wstring::_Tidy_deallocate((char **)pszPathOut);
              std::wstring::_Tidy_deallocate(v98);
              return 2277838861LL;
            }
          }
          else
          {
            v9 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0xC9F,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                   (const char *)0x15);
            v51 = 0;
            lambda_ef3a61dd231331a8cdbf1576af25c6d8_::operator()();
            std::wstring::_Tidy_deallocate((char **)pszPathOut);
            std::wstring::_Tidy_deallocate(v98);
            return v9;
          }
        }
        else
        {
          if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              (int)&CallbackContext,
              (int)&unk_1803368E7);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC88,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          std::wstring::_Tidy_deallocate((char **)pszPathOut);
          std::wstring::_Tidy_deallocate(v98);
          return 2147942487LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC79,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::wstring::_Tidy_deallocate((char **)pszPathOut);
        std::wstring::_Tidy_deallocate(v98);
        return 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC72,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate(v98);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC6C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
