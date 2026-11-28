/*
 * XREFs of ?ParseFromXml@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180297C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180072FEC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800766D0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800C3BAC (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C5E70 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800D4680 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800D60B0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D6554 (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012E878 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  void **v7; // rax
  void **v8; // rax
  void **v9; // rax
  int v10; // eax
  unsigned int v11; // edi
  __int64 (__fastcall ***v13)(_QWORD); // rcx
  int v14[4]; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v15; // [rsp+30h] [rbp-E8h] BYREF
  _QWORD *v16; // [rsp+40h] [rbp-D8h] BYREF
  void *v17[2]; // [rsp+48h] [rbp-D0h] BYREF
  __m128i v18; // [rsp+58h] [rbp-C0h]
  void *v19[2]; // [rsp+68h] [rbp-B0h] BYREF
  __m128i v20; // [rsp+78h] [rbp-A0h]
  void *v21[2]; // [rsp+88h] [rbp-90h] BYREF
  __m128i si128; // [rsp+98h] [rbp-80h]
  void *v23[2]; // [rsp+A8h] [rbp-70h] BYREF
  __m128i v24; // [rsp+B8h] [rbp-60h]
  void *v25[2]; // [rsp+C8h] [rbp-50h] BYREF
  __m128i v26; // [rsp+D8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)&v16,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v16, (__int64)a3 + 112, (__int16)v16);
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame(&v16);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v21[0]) = 0;
  v15 = *(_OWORD *)&off_1802EE350;
  *(_QWORD *)v14 = word_1802F4BE8;
  *(_QWORD *)&v14[2] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__m128i *)v14,
                       &v15,
                       v21) != 1 )
  {
    v7 = v21;
    if ( si128.m128i_i64[1] >= 8uLL )
      v7 = (void **)v21[0];
    *(_QWORD *)v14 = v7;
    *(_QWORD *)&v14[2] = si128.m128i_i64[0];
    v15 = *(_OWORD *)v14;
    *((_BYTE *)this + 112) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v15);
  }
  v20 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v19[0]) = 0;
  v15 = *(_OWORD *)&off_1802EE340;
  *(_QWORD *)v14 = word_1802F4BE8;
  *(_QWORD *)&v14[2] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__m128i *)v14,
                       &v15,
                       v19) != 1 )
  {
    v8 = v19;
    if ( v20.m128i_i64[1] >= 8uLL )
      v8 = (void **)v19[0];
    *(_QWORD *)v14 = v8;
    *(_QWORD *)&v14[2] = v20.m128i_i64[0];
    v15 = *(_OWORD *)v14;
    *((_BYTE *)this + 113) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v15);
  }
  v26 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v25[0]) = 0;
  v15 = *(_OWORD *)&off_1802EE330;
  *(_QWORD *)v14 = word_1802F4BE8;
  *(_QWORD *)&v14[2] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__m128i *)v14,
                       &v15,
                       v25) != 1 )
    *((_QWORD *)this + 15) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v25);
  v18 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v17[0]) = 0;
  v15 = *(_OWORD *)&off_1802EE370;
  *(_QWORD *)v14 = word_1802F4BE8;
  *(_QWORD *)&v14[2] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__m128i *)v14,
                       &v15,
                       v17) != 1 )
  {
    v9 = v17;
    if ( v18.m128i_i64[1] >= 8uLL )
      v9 = (void **)v17[0];
    *(_QWORD *)v14 = v9;
    *(_QWORD *)&v14[2] = v18.m128i_i64[0];
    v15 = *(_OWORD *)v14;
    *((_BYTE *)this + 114) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v15);
  }
  v24 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v23[0]) = 0;
  v15 = *(_OWORD *)&off_1802EE360;
  *(_QWORD *)v14 = word_1802F4BE8;
  *(_QWORD *)&v14[2] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__m128i *)v14,
                       &v15,
                       v23) != 1 )
    *((_DWORD *)this + 32) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v23);
  v10 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v13 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)a3 + 46);
    if ( v13 )
    {
      *((_QWORD *)this + 13) = (**v13)(v13);
      (*(void (__fastcall **)(Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
        this,
        0LL);
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v16);
      std::wstring::_Tidy_deallocate((char **)v23);
      std::wstring::_Tidy_deallocate((char **)v17);
      std::wstring::_Tidy_deallocate((char **)v25);
      std::wstring::_Tidy_deallocate((char **)v19);
      std::wstring::_Tidy_deallocate((char **)v21);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x151,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
        (const char *)0x87C52439LL);
      std::wstring::_Tidy_deallocate((char **)v23);
      std::wstring::_Tidy_deallocate((char **)v17);
      std::wstring::_Tidy_deallocate((char **)v25);
      std::wstring::_Tidy_deallocate((char **)v19);
      std::wstring::_Tidy_deallocate((char **)v21);
      return 2277844025LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)(unsigned int)v10);
    std::wstring::_Tidy_deallocate((char **)v23);
    std::wstring::_Tidy_deallocate((char **)v17);
    std::wstring::_Tidy_deallocate((char **)v25);
    std::wstring::_Tidy_deallocate((char **)v19);
    std::wstring::_Tidy_deallocate((char **)v21);
    return v11;
  }
}
