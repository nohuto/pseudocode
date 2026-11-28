/*
 * XREFs of ?ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802016FC
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800C4070 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180024EA4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB30 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180071C58 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800731DC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180073730 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180074624 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800768C0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C6060 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x1800C9F0C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDC00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@@YA?AV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801159E8 (--$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012F1B8 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180138DD4 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180142FC0 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?_from_integral@AotProbabilityLevel@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x180202E28 (-_from_integral@AotProbabilityLevel@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseAlwaysOnTrace(
        __m128i *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v6; // r15d
  void **v7; // rax
  void **v8; // rax
  unsigned __int16 v9; // r13
  const wchar_t *v10; // rcx
  __int32 v11; // r12d
  unsigned int Element; // eax
  unsigned int v14; // ebx
  char **v15; // rax
  int InnerText; // eax
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  char **v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  __int64 *v25; // rax
  unsigned __int8 *v26; // rdi
  int v27; // ebx
  __int64 v28; // rax
  const char *v29; // r9
  __int16 v30; // cx
  std::_Ref_count_base *v31; // rcx
  char v32; // [rsp+20h] [rbp-158h]
  __m128i v33; // [rsp+30h] [rbp-148h] BYREF
  _DWORD v34[4]; // [rsp+40h] [rbp-138h] BYREF
  __m128i v35; // [rsp+50h] [rbp-128h] BYREF
  std::_Ref_count_base *v36[2]; // [rsp+60h] [rbp-118h] BYREF
  char *v37[2]; // [rsp+70h] [rbp-108h] BYREF
  __m128i v38; // [rsp+80h] [rbp-F8h]
  wchar_t *String[3]; // [rsp+90h] [rbp-E8h] BYREF
  unsigned __int64 v40; // [rsp+A8h] [rbp-D0h]
  void *v41[2]; // [rsp+B0h] [rbp-C8h] BYREF
  __m128i v42; // [rsp+C0h] [rbp-B8h]
  void *v43[2]; // [rsp+D0h] [rbp-A8h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-98h]
  char *v45[2]; // [rsp+F0h] [rbp-88h] BYREF
  __m128i v46; // [rsp+100h] [rbp-78h]
  void *v47[2]; // [rsp+110h] [rbp-68h] BYREF
  __m128i v48; // [rsp+120h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v6 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v43[0]) = 0;
  LOBYTE(v34[0]) = 0;
  v35 = *(__m128i *)&off_1802E6FD0;
  v33.m128i_i64[0] = (__int64)word_1802F2BE8;
  v33.m128i_i64[1] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v33, &v35, v43) != 1 )
  {
    v7 = v43;
    if ( si128.m128i_i64[1] >= 8uLL )
      v7 = (void **)v43[0];
    v33.m128i_i64[0] = (__int64)v7;
    v33.m128i_i64[1] = si128.m128i_i64[0];
    v35 = v33;
    LOBYTE(v34[0]) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v35);
  }
  v42 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v41[0]) = 0;
  v32 = 0;
  v35 = *(__m128i *)&off_1802E6FE0;
  v33.m128i_i64[0] = (__int64)word_1802F2BE8;
  v33.m128i_i64[1] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v33, &v35, v41) != 1 )
  {
    v8 = v41;
    if ( v42.m128i_i64[1] >= 8uLL )
      v8 = (void **)v41[0];
    v33.m128i_i64[0] = (__int64)v8;
    v33.m128i_i64[1] = v42.m128i_i64[0];
    v35 = v33;
    v32 = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v35);
  }
  String[2] = 0LL;
  v40 = 7LL;
  LOWORD(String[0]) = 0;
  v9 = 0;
  v35 = *(__m128i *)&off_1802E6FB0;
  v33.m128i_i64[0] = (__int64)word_1802F2BE8;
  v33.m128i_i64[1] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       &v33,
                       &v35,
                       (void **)String) != 1 )
  {
    v10 = (const wchar_t *)String;
    if ( v40 >= 8 )
      v10 = String[0];
    v9 = _wcstoi64(v10, 0LL, 0);
  }
  v48 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v47[0]) = 0;
  v11 = 0;
  v35 = *(__m128i *)&off_1802E6FC0;
  v33.m128i_i64[0] = (__int64)word_1802F2BE8;
  v33.m128i_i64[1] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v33, &v35, v47) != 1 )
    v11 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v47);
  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
      (const char *)0x87C52412LL);
    std::wstring::_Tidy_deallocate((char **)v47);
    std::wstring::_Tidy_deallocate((char **)String);
    std::wstring::_Tidy_deallocate((char **)v41);
    std::wstring::_Tidy_deallocate((char **)v43);
    return 2277843986LL;
  }
  else
  {
    v46 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v45[0]) = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v14 = Element;
      if ( Element )
        break;
      v38.m128i_i64[0] = 0LL;
      v38.m128i_i64[1] = 7LL;
      LOWORD(v37[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v37);
      v15 = v37;
      if ( v38.m128i_i64[1] >= 8uLL )
        v15 = (char **)v37[0];
      v33.m128i_i64[0] = (__int64)v15;
      v33.m128i_i64[1] = v38.m128i_i64[0];
      v35 = v33;
      *(_OWORD *)v36 = *(_OWORD *)&off_1802E6FA0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v36, v35.m128i_i64) )
      {
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x572,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)0x87C52407LL);
          std::wstring::_Tidy_deallocate(v37);
          std::wstring::_Tidy_deallocate(v45);
          std::wstring::_Tidy_deallocate((char **)v47);
          std::wstring::_Tidy_deallocate((char **)String);
          std::wstring::_Tidy_deallocate((char **)v41);
          std::wstring::_Tidy_deallocate((char **)v43);
          return 2277843975LL;
        }
        v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x575,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v20);
          std::wstring::_Tidy_deallocate(v37);
          std::wstring::_Tidy_deallocate(v45);
          std::wstring::_Tidy_deallocate((char **)v47);
          std::wstring::_Tidy_deallocate((char **)String);
          std::wstring::_Tidy_deallocate((char **)v41);
          std::wstring::_Tidy_deallocate((char **)v43);
          return v21;
        }
      }
      else
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v45);
        v17 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x56A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate(v37);
          std::wstring::_Tidy_deallocate(v45);
          std::wstring::_Tidy_deallocate((char **)v47);
          std::wstring::_Tidy_deallocate((char **)String);
          std::wstring::_Tidy_deallocate((char **)v41);
          std::wstring::_Tidy_deallocate((char **)v43);
          return v17;
        }
        ++v6;
        v18 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x56C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v18);
          std::wstring::_Tidy_deallocate(v37);
          std::wstring::_Tidy_deallocate(v45);
          std::wstring::_Tidy_deallocate((char **)v47);
          std::wstring::_Tidy_deallocate((char **)String);
          std::wstring::_Tidy_deallocate((char **)v41);
          std::wstring::_Tidy_deallocate((char **)v43);
          return v19;
        }
      }
      std::wstring::_Tidy_deallocate(v37);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v6 )
      {
        v38 = _mm_load_si128((const __m128i *)&_xmm);
        LOBYTE(v37[0]) = 0;
        v22 = v45;
        if ( v46.m128i_i64[1] >= 8uLL )
          v22 = (char **)v45[0];
        v33.m128i_i64[0] = (__int64)v22;
        v33.m128i_i64[1] = v46.m128i_i64[0];
        *(__m128i *)v36 = v33;
        if ( (int)Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)v36, (__int64)v37) >= 0 )
        {
          v25 = Microsoft::Diagnostics::ITraceProfileDef::Create(v36, 0, v23, v24);
          std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
            &v35,
            v25);
          if ( v36[1] )
            std::_Ref_count_base::_Decref(v36[1]);
          v26 = (unsigned __int8 *)v35.m128i_i64[0];
          Microsoft::Diagnostics::ITraceProfileDef::SetProfile(v35.m128i_i64[0], (__int64)v37);
          (*(void (__fastcall **)(unsigned __int8 *, _QWORD))(*(_QWORD *)v26 + 16LL))(v26, 0LL);
          v27 = v26[16];
          v28 = (**(__int64 (__fastcall ***)(unsigned __int8 *))v26)(v26);
          if ( (_BYTE)v27 )
          {
            if ( v27 == 1 )
            {
              v30 = 44;
            }
            else
            {
              if ( v27 != 2 )
              {
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  (void *)0x367,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
                  v29);
                __debugbreak();
              }
              v30 = 45;
            }
          }
          else
          {
            v30 = 43;
          }
          v33.m128i_i16[0] = v30;
          v33.m128i_i64[1] = v28;
          this[25] = v33;
          this[26].m128i_i8[0] = v32;
          this[26].m128i_i8[1] = v34[0];
          this[26].m128i_i16[2] = *(_WORD *)Microsoft::Diagnostics::AotProbabilityLevel::_from_integral(v34, v9);
          this[26].m128i_i32[2] = v11;
          *((_QWORD *)a3 + 46) = v26;
          v31 = (std::_Ref_count_base *)*((_QWORD *)a3 + 47);
          *((_QWORD *)a3 + 47) = v35.m128i_i64[1];
          if ( v31 )
            std::_Ref_count_base::_Decref(v31);
          std::string::_Tidy_deallocate(v37);
          std::wstring::_Tidy_deallocate(v45);
          std::wstring::_Tidy_deallocate((char **)v47);
          std::wstring::_Tidy_deallocate((char **)String);
          std::wstring::_Tidy_deallocate((char **)v41);
          std::wstring::_Tidy_deallocate((char **)v43);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x585,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)0x87C52413LL);
          std::string::_Tidy_deallocate(v37);
          std::wstring::_Tidy_deallocate(v45);
          std::wstring::_Tidy_deallocate((char **)v47);
          std::wstring::_Tidy_deallocate((char **)String);
          std::wstring::_Tidy_deallocate((char **)v41);
          std::wstring::_Tidy_deallocate((char **)v43);
          return 2277843987LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x57E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)0x87C52402LL);
        std::wstring::_Tidy_deallocate(v45);
        std::wstring::_Tidy_deallocate((char **)v47);
        std::wstring::_Tidy_deallocate((char **)String);
        std::wstring::_Tidy_deallocate((char **)v41);
        std::wstring::_Tidy_deallocate((char **)v43);
        return 2277843970LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x579,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate(v45);
      std::wstring::_Tidy_deallocate((char **)v47);
      std::wstring::_Tidy_deallocate((char **)String);
      std::wstring::_Tidy_deallocate((char **)v41);
      std::wstring::_Tidy_deallocate((char **)v43);
      return v14;
    }
  }
}
