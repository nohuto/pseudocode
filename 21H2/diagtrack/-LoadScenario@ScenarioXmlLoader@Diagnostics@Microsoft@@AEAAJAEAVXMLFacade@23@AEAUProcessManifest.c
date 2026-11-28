/*
 * XREFs of ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@8@AEA_N@Z @ 0x1800D5978
 * Callers:
 *     ?ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1800D5500 (-ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXML.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x180003750 (--$Write@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x1800065CC (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18005F274 (-ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180072FEC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x180085C58 (--0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800D46D0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$_Setp@VScenarioDef@Diagnostics@Microsoft@@@?$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@std@@AEAAXPEAVScenarioDef@Diagnostics@Microsoft@@U?$integral_constant@_N$0A@@1@@Z @ 0x1800D6054 (--$_Setp@VScenarioDef@Diagnostics@Microsoft@@@-$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63AC (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012E878 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180132E94 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::ScenarioXmlLoader::LoadScenario(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        __int64 a3,
        __int64 a4,
        std::_Ref_count_base **a5,
        __int64 a6,
        _BYTE *a7)
{
  Microsoft::Diagnostics::ScenarioDef *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r9
  const OLECHAR *v15; // rcx
  HRESULT v16; // eax
  __int64 v17; // rdx
  unsigned __int32 v18; // edi
  __int64 v19; // rcx
  std::_Ref_count_base *v20; // rsi
  int v21; // edi
  std::_Ref_count_base *v22; // rbx
  std::_Ref_count_base *v23; // rcx
  const char *v24; // r9
  __int64 result; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  const wchar_t *v28; // rcx
  const wchar_t *v29; // rcx
  const wchar_t *v30; // rcx
  const wchar_t *v31; // rcx
  void **v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  std::_Ref_count_base *v35[2]; // [rsp+30h] [rbp-1D8h] BYREF
  const wchar_t *v36; // [rsp+40h] [rbp-1C8h] BYREF
  Microsoft::Diagnostics::ScenarioDef *v37; // [rsp+48h] [rbp-1C0h] BYREF
  const wchar_t *v38; // [rsp+50h] [rbp-1B8h] BYREF
  const wchar_t *v39; // [rsp+58h] [rbp-1B0h] BYREF
  const wchar_t *v40; // [rsp+60h] [rbp-1A8h] BYREF
  _QWORD v41[2]; // [rsp+68h] [rbp-1A0h] BYREF
  _QWORD v42[3]; // [rsp+78h] [rbp-190h] BYREF
  int v43; // [rsp+90h] [rbp-178h]
  __int64 v44; // [rsp+98h] [rbp-170h]
  wchar_t *v45; // [rsp+A0h] [rbp-168h]
  __int64 v46; // [rsp+A8h] [rbp-160h]
  wchar_t *v47; // [rsp+B0h] [rbp-158h]
  __int64 v48; // [rsp+B8h] [rbp-150h]
  wchar_t *v49; // [rsp+C0h] [rbp-148h]
  __int64 v50; // [rsp+C8h] [rbp-140h]
  __int128 v51; // [rsp+D0h] [rbp-138h]
  __int128 v52; // [rsp+E0h] [rbp-128h] BYREF
  __m128i v53; // [rsp+F0h] [rbp-118h] BYREF
  __int128 v54; // [rsp+100h] [rbp-108h] BYREF
  __m128i v55; // [rsp+110h] [rbp-F8h] BYREF
  __int128 v56; // [rsp+120h] [rbp-E8h] BYREF
  __m128i v57; // [rsp+130h] [rbp-D8h] BYREF
  __int128 v58; // [rsp+140h] [rbp-C8h] BYREF
  void *v59[3]; // [rsp+150h] [rbp-B8h] BYREF
  unsigned __int64 v60; // [rsp+168h] [rbp-A0h]
  void *v61[3]; // [rsp+170h] [rbp-98h] BYREF
  unsigned __int64 v62; // [rsp+188h] [rbp-80h]
  void *v63[2]; // [rsp+190h] [rbp-78h] BYREF
  __int64 v64; // [rsp+1A0h] [rbp-68h]
  unsigned __int64 v65; // [rsp+1A8h] [rbp-60h]
  __int128 v66; // [rsp+1B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  try
  {
    v37 = (Microsoft::Diagnostics::ScenarioDef *)operator new(0x238uLL);
    *(_OWORD *)v35 = 0LL;
    v10 = Microsoft::Diagnostics::ScenarioDef::ScenarioDef(v37, &GUID_NULL);
    std::shared_ptr<Microsoft::Diagnostics::ScenarioDef>::_Setp<Microsoft::Diagnostics::ScenarioDef>(v35, v10);
    v59[2] = 0LL;
    v60 = 7LL;
    LOWORD(v59[0]) = 0;
    v52 = *(_OWORD *)&off_1802DD890;
    v45 = word_1802F4BE8;
    v46 = 0LL;
    v53 = (__m128i)(unsigned __int64)word_1802F4BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v53, &v52, v59) == 1 )
    {
      v21 = -2017123328;
      v20 = v35[0];
LABEL_13:
      v22 = v35[1];
      if ( v35[1] )
      {
        _InterlockedIncrement((volatile signed __int32 *)v35[1] + 2);
        v22 = v35[1];
        v20 = v35[0];
      }
      *a5 = v20;
      v23 = a5[1];
      a5[1] = v22;
      if ( v23 )
        std::_Ref_count_base::_Decref(v23);
      if ( v21 == -2017128424 )
      {
        v66 = *(_OWORD *)(*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)*a5 + 72LL))(*a5);
        if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 8LL) )
        {
          v37 = (Microsoft::Diagnostics::ScenarioDef *)&v66;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
            (int)&CallbackContext,
            (int)&unk_18033C714,
            v33,
            v34,
            (__int64 *)&v37);
        }
        std::wstring::_Tidy_deallocate((char **)v59);
        if ( v22 )
          std::_Ref_count_base::_Decref(v22);
        return 1LL;
      }
      else if ( v21 == 1 )
      {
        std::wstring::_Tidy_deallocate((char **)v59);
        if ( v22 )
          std::_Ref_count_base::_Decref(v22);
        return 1LL;
      }
      else if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x179,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
          (const char *)(unsigned int)v21);
        std::wstring::_Tidy_deallocate((char **)v59);
        if ( v22 )
          std::_Ref_count_base::_Decref(v22);
        return (unsigned int)v21;
      }
      else
      {
        std::wstring::_Tidy_deallocate((char **)v59);
        if ( v22 )
          std::_Ref_count_base::_Decref(v22);
        return 0LL;
      }
    }
    v61[2] = 0LL;
    v62 = 7LL;
    LOWORD(v61[0]) = 0;
    v47 = word_1802F4BE8;
    v48 = 0LL;
    v54 = *(_OWORD *)&off_1802DD8B0;
    v55 = (__m128i)(unsigned __int64)word_1802F4BE8;
    Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v55, &v54, v61);
    v64 = 0LL;
    v65 = 7LL;
    LOWORD(v63[0]) = 0;
    v56 = *(_OWORD *)&off_1802DD8A0;
    v49 = word_1802F4BE8;
    v50 = 0LL;
    v57 = (__m128i)(unsigned __int64)word_1802F4BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v57, &v56, v63) != 1 )
    {
      v32 = v63;
      if ( v65 >= 8 )
        v32 = (void **)v63[0];
      *(_QWORD *)&v51 = v32;
      *((_QWORD *)&v51 + 1) = v64;
      v58 = v51;
      *(_BYTE *)(a4 + 152) = Microsoft::Diagnostics::Utils::String::ToBool(&v58, v11, v12);
    }
    Microsoft::Diagnostics::Utils::String::ToUppercase((char *)v59);
    if ( *(_DWORD *)&CallbackContext > 5u && (qword_18038C240 & 8) != 0 && (qword_18038C248 & 8) == qword_18038C248 )
    {
      v28 = (const wchar_t *)v61;
      if ( v62 >= 8 )
        v28 = (const wchar_t *)v61[0];
      v36 = v28;
      v29 = (const wchar_t *)v59;
      if ( v60 >= 8 )
        v29 = (const wchar_t *)v59[0];
      v38 = v29;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
        (__int64)v29,
        byte_18033C75F,
        v13,
        v14,
        &v38,
        &v36);
    }
    std::wstring::operator=(a4 + 16, (__int64)v59);
    std::wstring::operator=(a4 + 80, (__int64)v61);
    v15 = (const OLECHAR *)(a4 + 16);
    if ( *(_QWORD *)(a4 + 40) >= 8uLL )
      v15 = *(const OLECHAR **)(a4 + 16);
    v16 = CLSIDFromString(v15, (LPCLSID)a4);
    v18 = v16;
    if ( v16 >= 0 )
    {
      v19 = *(_QWORD *)(a3 + 56);
      if ( v19 && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 16LL))(v19, a4 + 16) )
      {
        Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(a2);
        if ( *(_DWORD *)&CallbackContext > 5u && (qword_18038C240 & 8) != 0 && (qword_18038C248 & 8) == qword_18038C248 )
        {
          v30 = (const wchar_t *)v61;
          if ( v62 >= 8 )
            v30 = (const wchar_t *)v61[0];
          v39 = v30;
          v31 = (const wchar_t *)v59;
          if ( v60 >= 8 )
            v31 = (const wchar_t *)v59[0];
          v40 = v31;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
            (__int64)v31,
            byte_18033C7A4,
            v26,
            v27,
            &v40,
            &v39);
        }
        *a7 = 1;
        std::wstring::_Tidy_deallocate((char **)v63);
        std::wstring::_Tidy_deallocate((char **)v61);
        std::wstring::_Tidy_deallocate((char **)v59);
        if ( v35[1] )
          std::_Ref_count_base::_Decref(v35[1]);
        return 0LL;
      }
      v41[0] = &off_1802DD9D0;
      v41[1] = a6;
      v42[0] = 0LL;
      v42[1] = v41;
      v42[2] = 0LL;
      v43 = 0;
      v44 = 0LL;
      wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v42, v17);
      v20 = v35[0];
      v21 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, Microsoft::Diagnostics::XMLFacade *, __int64))(*(_QWORD *)v35[0] + 32LL))(
              v35[0],
              a2,
              a4);
      if ( v43 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v42);
      std::wstring::_Tidy_deallocate((char **)v63);
      std::wstring::_Tidy_deallocate((char **)v61);
      goto LABEL_13;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x147,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
      (const char *)(unsigned int)v16);
    std::wstring::_Tidy_deallocate((char **)v63);
    std::wstring::_Tidy_deallocate((char **)v61);
    std::wstring::_Tidy_deallocate((char **)v59);
    if ( v35[1] )
      std::_Ref_count_base::_Decref(v35[1]);
    result = v18;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17C,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                           v24);
  }
  return result;
}
