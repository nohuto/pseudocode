/*
 * XREFs of ?ParseFromXml@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E33F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023350 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180024ED4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180072FEC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180073540 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180074434 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800766D0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800C3BAC (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C5E70 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x1800C9D1C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800D4680 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800D60B0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAAEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@XZ @ 0x1800D657C (-back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_tra.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800E55A4 (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@@YA?AV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@0@@Z @ 0x180115598 (--$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012E878 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x1801384F4 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801426E0 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??$emplace_back@V?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@@Z @ 0x180298D80 (--$emplace_back@V-$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::StartTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::StartTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  std::_Ref_count_base *v7; // rax
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // rax
  int v10; // r14d
  int v11; // r12d
  unsigned int v12; // r13d
  __int64 v13; // rdx
  __int64 v14; // r8
  int *v15; // rax
  char v16; // al
  __int64 v18; // rdx
  __int64 v19; // r8
  std::_Ref_count_base *v20; // rax
  unsigned int Element; // esi
  __int64 v22; // r8
  const char *v23; // r9
  int CurrentElementName; // eax
  unsigned int v25; // esi
  char **v26; // rdx
  int v27; // esi
  __int64 v28; // r8
  int v29; // eax
  unsigned int v30; // esi
  int v31; // eax
  unsigned int v32; // esi
  char **v33; // rdx
  int v34; // esi
  __int64 v35; // r8
  int InnerText; // eax
  unsigned int v37; // esi
  int v38; // eax
  unsigned int v39; // esi
  char **v40; // rdx
  int v41; // esi
  __int64 v42; // r8
  int v43; // eax
  unsigned int v44; // esi
  __int64 v45; // rdx
  int v46; // eax
  unsigned int v47; // esi
  int v48; // eax
  unsigned int v49; // esi
  _QWORD *v50; // rax
  char **v51; // rax
  int v52; // eax
  unsigned int v53; // edi
  std::_Ref_count_base *v54; // rdi
  std::_Ref_count_base *v55[2]; // [rsp+20h] [rbp-148h] BYREF
  __int16 v56[4]; // [rsp+30h] [rbp-138h] BYREF
  _QWORD *v57; // [rsp+38h] [rbp-130h] BYREF
  __m128i v58; // [rsp+40h] [rbp-128h] BYREF
  __int64 v59; // [rsp+50h] [rbp-118h]
  __int64 v60; // [rsp+58h] [rbp-110h]
  char **v61; // [rsp+60h] [rbp-108h] BYREF
  std::_Ref_count_base *v62; // [rsp+68h] [rbp-100h]
  unsigned __int64 v63; // [rsp+70h] [rbp-F8h]
  unsigned __int64 v64; // [rsp+78h] [rbp-F0h]
  int v65[2]; // [rsp+80h] [rbp-E8h] BYREF
  __m128i si128; // [rsp+90h] [rbp-D8h]
  char *v67[2]; // [rsp+A0h] [rbp-C8h] BYREF
  __m128i v68; // [rsp+B0h] [rbp-B8h]
  void *v69[2]; // [rsp+C0h] [rbp-A8h] BYREF
  __m128i v70; // [rsp+D0h] [rbp-98h]
  void *v71[2]; // [rsp+E0h] [rbp-88h] BYREF
  __m128i v72; // [rsp+F0h] [rbp-78h]
  char *v73[2]; // [rsp+100h] [rbp-68h] BYREF
  __m128i v74; // [rsp+110h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v56,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v57, (__int64)a3 + 112, v56[0]);
  v7 = (Microsoft::Diagnostics::StartTraceActionDef *)((char *)this + 64);
  v8 = (std::_Ref_count_base *)*((_QWORD *)this + 10);
  if ( *((_QWORD *)this + 11) >= 8uLL )
    v7 = *(std::_Ref_count_base **)v7;
  v55[0] = v7;
  v55[1] = v8;
  v58 = *(__m128i *)v55;
  v9 = std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::back((__int64)v57);
  std::wstring::assign<std::wstring_view,void>((void **)(v9 + 8), &v58);
  v10 = 0;
  v11 = 0;
  v12 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v65[0]) = 0;
  v58 = *(__m128i *)&off_1802DE180;
  v55[0] = (std::_Ref_count_base *)word_1802F4BE8;
  v55[1] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__m128i *)v55,
                       &v58,
                       (void **)v65) != 1 )
  {
    v15 = v65;
    if ( si128.m128i_i64[1] >= 8uLL )
      v15 = *(int **)v65;
    v55[0] = (std::_Ref_count_base *)v15;
    v55[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
    v58 = *(__m128i *)v55;
    v16 = Microsoft::Diagnostics::Utils::String::ToBool(&v58, v13, v14);
    *((_BYTE *)this + 121) = v16;
    if ( v16 )
    {
      if ( *((_BYTE *)this + 16) == 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)0x87C51044LL);
        std::wstring::_Tidy_deallocate((char **)v65);
        return 2277838916LL;
      }
    }
  }
  v70 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v69[0]) = 0;
  v58 = *(__m128i *)&off_1802DE190;
  v55[0] = (std::_Ref_count_base *)word_1802F4BE8;
  v55[1] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__m128i *)v55,
                       &v58,
                       v69) != 1 )
  {
    v20 = (std::_Ref_count_base *)v69;
    if ( v70.m128i_i64[1] >= 8uLL )
      v20 = (std::_Ref_count_base *)v69[0];
    v55[0] = v20;
    v55[1] = (std::_Ref_count_base *)v70.m128i_i64[0];
    v58 = *(__m128i *)v55;
    *((_BYTE *)this + 122) = Microsoft::Diagnostics::Utils::String::ToBool(&v58, v18, v19);
  }
  v72 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v71[0]) = 0;
  v58 = *(__m128i *)&off_1802DE1A0;
  v55[0] = (std::_Ref_count_base *)word_1802F4BE8;
  v55[1] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__m128i *)v55,
                       &v58,
                       v71) != 1 )
    *((_DWORD *)this + 31) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v71);
  v68 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v67[0]) = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v63 = 0LL;
    v64 = 7LL;
    LOWORD(v61) = 0;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)&v61);
    v25 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
        (const char *)(unsigned int)CurrentElementName);
      std::wstring::_Tidy_deallocate((char **)&v61);
      std::wstring::_Tidy_deallocate(v67);
      std::wstring::_Tidy_deallocate((char **)v71);
      std::wstring::_Tidy_deallocate((char **)v69);
      std::wstring::_Tidy_deallocate((char **)v65);
      return v25;
    }
    v26 = (char **)&v61;
    if ( v64 >= 8 )
      v26 = v61;
    v27 = v63;
    v58 = *(__m128i *)&off_1802DE0E0;
    v28 = 12LL;
    if ( v63 < 0xC )
      v28 = v63;
    if ( (unsigned int)_o__wcsnicmp(L"traceprofile", v26, v28) || v58.m128i_i32[2] != v27 )
    {
      v33 = (char **)&v61;
      if ( v64 >= 8 )
        v33 = v61;
      v34 = v63;
      v58 = *(__m128i *)&off_1802DDB58;
      v35 = 14LL;
      if ( v63 < 0xE )
        v35 = v63;
      if ( !(unsigned int)_o__wcsnicmp(L"maxdurationsec", v33, v35) && v58.m128i_i32[2] == v34 )
      {
        v59 = 0LL;
        v60 = 7LL;
        v58.m128i_i16[0] = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, &v58);
        v37 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((char **)&v58);
          std::wstring::_Tidy_deallocate((char **)&v61);
          std::wstring::_Tidy_deallocate(v67);
          std::wstring::_Tidy_deallocate((char **)v71);
          std::wstring::_Tidy_deallocate((char **)v69);
          std::wstring::_Tidy_deallocate((char **)v65);
          return v37;
        }
        *((_QWORD *)this + 14) = 10000000 * Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v58);
        v38 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v39 = v38;
        if ( v38 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)v38);
          std::wstring::_Tidy_deallocate((char **)&v58);
          std::wstring::_Tidy_deallocate((char **)&v61);
          std::wstring::_Tidy_deallocate(v67);
          std::wstring::_Tidy_deallocate((char **)v71);
          std::wstring::_Tidy_deallocate((char **)v69);
          std::wstring::_Tidy_deallocate((char **)v65);
          return v39;
        }
        ++v11;
LABEL_52:
        std::wstring::_Tidy_deallocate((char **)&v58);
        goto LABEL_57;
      }
      v40 = (char **)&v61;
      if ( v64 >= 8 )
        v40 = v61;
      v41 = v63;
      v58 = *(__m128i *)&off_1802DE0D0;
      v42 = 13LL;
      if ( v63 < 0xD )
        v42 = v63;
      if ( !(unsigned int)_o__wcsnicmp(L"tracepriority", v40, v42) && v58.m128i_i32[2] == v41 )
      {
        v59 = 0LL;
        v60 = 7LL;
        v58.m128i_i16[0] = 0;
        v43 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, &v58);
        v44 = v43;
        if ( v43 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFD,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)v43);
          std::wstring::_Tidy_deallocate((char **)&v58);
          std::wstring::_Tidy_deallocate((char **)&v61);
          std::wstring::_Tidy_deallocate(v67);
          std::wstring::_Tidy_deallocate((char **)v71);
          std::wstring::_Tidy_deallocate((char **)v69);
          std::wstring::_Tidy_deallocate((char **)v65);
          return v44;
        }
        LOBYTE(v45) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v58);
        *((_BYTE *)this + 120) = *(_BYTE *)Microsoft::Diagnostics::TracePriority::_from_integral(v56, v45);
        v46 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v47 = v46;
        if ( v46 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x101,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)v46);
          std::wstring::_Tidy_deallocate((char **)&v58);
          std::wstring::_Tidy_deallocate((char **)&v61);
          std::wstring::_Tidy_deallocate(v67);
          std::wstring::_Tidy_deallocate((char **)v71);
          std::wstring::_Tidy_deallocate((char **)v69);
          std::wstring::_Tidy_deallocate((char **)v65);
          return v47;
        }
        ++v12;
        goto LABEL_52;
      }
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x109,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)0x87C52407LL);
        std::wstring::_Tidy_deallocate((char **)&v61);
        std::wstring::_Tidy_deallocate(v67);
        std::wstring::_Tidy_deallocate((char **)v71);
        std::wstring::_Tidy_deallocate((char **)v69);
        std::wstring::_Tidy_deallocate((char **)v65);
        return 2277843975LL;
      }
      v48 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v49 = v48;
      if ( v48 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)(unsigned int)v48);
        std::wstring::_Tidy_deallocate((char **)&v61);
        std::wstring::_Tidy_deallocate(v67);
        std::wstring::_Tidy_deallocate((char **)v71);
        std::wstring::_Tidy_deallocate((char **)v69);
        std::wstring::_Tidy_deallocate((char **)v65);
        return v49;
      }
    }
    else
    {
      v29 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v67);
      v30 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)(unsigned int)v29);
        std::wstring::_Tidy_deallocate((char **)&v61);
        std::wstring::_Tidy_deallocate(v67);
        std::wstring::_Tidy_deallocate((char **)v71);
        std::wstring::_Tidy_deallocate((char **)v69);
        std::wstring::_Tidy_deallocate((char **)v65);
        return v30;
      }
      v31 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v32 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)(unsigned int)v31);
        std::wstring::_Tidy_deallocate((char **)&v61);
        std::wstring::_Tidy_deallocate(v67);
        std::wstring::_Tidy_deallocate((char **)v71);
        std::wstring::_Tidy_deallocate((char **)v69);
        std::wstring::_Tidy_deallocate((char **)v65);
        return v32;
      }
      ++v10;
    }
LABEL_57:
    std::wstring::_Tidy_deallocate((char **)&v61);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v10 == 1 )
    {
      if ( v11 == 1 )
      {
        if ( v12 <= 1 )
        {
          v50 = Microsoft::Diagnostics::ITraceProfileDef::Create(&v61, 0, v22, v23);
          std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
            v55,
            v50);
          if ( v62 )
            std::_Ref_count_base::_Decref(v62);
          v74 = _mm_load_si128((const __m128i *)&_xmm);
          LOBYTE(v73[0]) = 0;
          v51 = v67;
          if ( v68.m128i_i64[1] >= 8uLL )
            v51 = (char **)v67[0];
          v58.m128i_i64[0] = (__int64)v51;
          v58.m128i_i64[1] = v68.m128i_i64[0];
          v52 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString(&v58, v73);
          v53 = v52;
          if ( v52 >= 0 )
          {
            v54 = v55[0];
            Microsoft::Diagnostics::ITraceProfileDef::SetProfile(v55[0], v73);
            (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v54 + 16LL))(v54, 0LL);
            *((_QWORD *)this + 13) = (**(__int64 (__fastcall ***)(std::_Ref_count_base *))v54)(v54);
            std::string::_Tidy_deallocate(v73);
            std::vector<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef>>(
              (char *)a3 + 344,
              v55);
            (*(void (__fastcall **)(Microsoft::Diagnostics::StartTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
              this,
              0LL);
            std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v57);
            if ( v55[1] )
              std::_Ref_count_base::_Decref(v55[1]);
            std::wstring::_Tidy_deallocate(v67);
            std::wstring::_Tidy_deallocate((char **)v71);
            std::wstring::_Tidy_deallocate((char **)v69);
            std::wstring::_Tidy_deallocate((char **)v65);
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x125,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)(unsigned int)v52);
            std::string::_Tidy_deallocate(v73);
            if ( v55[1] )
              std::_Ref_count_base::_Decref(v55[1]);
            std::wstring::_Tidy_deallocate(v67);
            std::wstring::_Tidy_deallocate((char **)v71);
            std::wstring::_Tidy_deallocate((char **)v69);
            std::wstring::_Tidy_deallocate((char **)v65);
            return v53;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)0x87C52402LL);
          std::wstring::_Tidy_deallocate(v67);
          std::wstring::_Tidy_deallocate((char **)v71);
          std::wstring::_Tidy_deallocate((char **)v69);
          std::wstring::_Tidy_deallocate((char **)v65);
          return 2277843970LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)0x87C52402LL);
        std::wstring::_Tidy_deallocate(v67);
        std::wstring::_Tidy_deallocate((char **)v71);
        std::wstring::_Tidy_deallocate((char **)v69);
        std::wstring::_Tidy_deallocate((char **)v65);
        return 2277843970LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x115,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
        (const char *)0x87C52402LL);
      std::wstring::_Tidy_deallocate(v67);
      std::wstring::_Tidy_deallocate((char **)v71);
      std::wstring::_Tidy_deallocate((char **)v69);
      std::wstring::_Tidy_deallocate((char **)v65);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x110,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
      (const char *)Element);
    std::wstring::_Tidy_deallocate(v67);
    std::wstring::_Tidy_deallocate((char **)v71);
    std::wstring::_Tidy_deallocate((char **)v69);
    std::wstring::_Tidy_deallocate((char **)v65);
    return Element;
  }
}
