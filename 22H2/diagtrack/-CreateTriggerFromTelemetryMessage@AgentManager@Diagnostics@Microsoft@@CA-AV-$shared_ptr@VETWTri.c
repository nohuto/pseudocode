/*
 * XREFs of ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@K_N@Z @ 0x1801B9BBC
 * Callers:
 *     _lambda_03aef430e95446dff872d83c1b4ad852_::operator() @ 0x1801B8F90 (_lambda_03aef430e95446dff872d83c1b4ad852_--operator().c)
 * Callees:
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180015A50 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18001AFF0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023320 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002C390 (-PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x1800A19AC (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A1A88 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4860 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDC00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2@Z @ 0x1800DC2D0 (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800DC6F0 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800EF820 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800F6EA0 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ConvertToJsonUInt_unsigned_short_ @ 0x1800FBF28 (ConvertToJsonUInt_unsigned_short_.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x180104F04 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801067A8 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18010B148 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x18013BF5C (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180166BDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?SetDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1801BD44C (-SetDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     ?SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1801BD4A0 (-SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::IAsimovEvent **__fastcall Microsoft::Diagnostics::AgentManager::CreateTriggerFromTelemetryMessage(
        Microsoft::Diagnostics::IAsimovEvent **a1,
        _BYTE *a2,
        __int64 *a3,
        int a4,
        char a5)
{
  char v9; // si
  wil::details::in1diag3 *v10; // rcx
  JsonValue *v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbx
  JsonValue *v14; // rcx
  char *v15; // rax
  __m128i v16; // xmm6
  bool v17; // r12
  _DWORD *v18; // rdi
  wil::details::in1diag3 *v19; // rcx
  JsonValue *v20; // rcx
  char v21; // al
  char **v22; // rax
  JsonValue *v23; // rcx
  char v24; // al
  Microsoft::Diagnostics::ETWTriggerInst *v25; // rcx
  __int64 v26; // rbx
  __m128i v27; // xmm6
  char v28; // di
  unsigned __int64 EventTimestampFromJson; // rbx
  Microsoft::Diagnostics::IAsimovEvent *v30; // rax
  Microsoft::Diagnostics::IAsimovEvent *v31; // rbx
  ULONGLONG TickCount64; // rax
  __m128i v34; // [rsp+38h] [rbp-D0h] BYREF
  __m128i Src_8; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v36; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v37; // [rsp+68h] [rbp-A0h] BYREF
  int v38; // [rsp+78h] [rbp-90h]
  __m128i v39; // [rsp+88h] [rbp-80h] BYREF
  Microsoft::Diagnostics::IAsimovEvent **v40; // [rsp+98h] [rbp-70h]
  __m128i v41[2]; // [rsp+A8h] [rbp-60h] BYREF
  char *v42[4]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v43[144]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v40 = a1;
  v9 = 0;
  v38 = 0;
  v36.m128i_i64[0] = (__int64)L"a";
  v36.m128i_i64[1] = 1LL;
  v34.m128i_i64[0] = (__int64)a3;
  v34.m128i_i32[2] = 0;
  JsonBuilder::find<>((__int64)a3, &v39, (__int64)&v34, &v36);
  v10 = retaddr;
  if ( !v39.m128i_i32[2] )
  {
LABEL_40:
    wil::details::in1diag3::Throw_Hr(
      v10,
      (void *)0x391,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  if ( *(_BYTE *)(*(_QWORD *)v39.m128i_i64[0] + 4LL * v39.m128i_u32[2] + 7) != 0xFF )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x392,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  v34.m128i_i64[0] = (__int64)L"name";
  v34.m128i_i64[1] = 4LL;
  JsonBuilder::find<>((__int64)a3, &v36, (__int64)&v39, &v34);
  if ( !v36.m128i_i32[2] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x396,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v11 = (JsonValue *)(*(_QWORD *)v36.m128i_i64[0] + 4LL * v36.m128i_u32[2]);
  if ( *((_BYTE *)v11 + 7) != 0xF5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x397,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  v34.m128i_i64[0] = (__int64)JsonValue::Data(v11, (unsigned int *)&Src_8);
  v34.m128i_i64[1] = (unsigned __int64)Src_8.m128i_u32[0] >> 1;
  v36.m128i_i64[0] = v34.m128i_i64[0];
  v36.m128i_i64[1] = _mm_srli_si128(v34, 8).m128i_u64[0];
  v12 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v34.m128i_i64[0], v36.m128i_i64[1], 0xFFFFFFFFFFFFFFFFuLL, 46);
  v13 = v12;
  if ( v12 == -1LL )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  std::wstring_view::substr(&v36, v37.m128i_i64, 0LL, v12);
  std::wstring_view::substr(&v36, v41[0].m128i_i64, v13 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v34.m128i_i64[0] = (__int64)L"ext";
  v34.m128i_i64[1] = 3LL;
  JsonBuilder::find<>((__int64)a3, &v36, (__int64)&v39, &v34);
  if ( !v36.m128i_i32[2] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v34.m128i_i64[0] = (__int64)L"container";
  v34.m128i_i64[1] = 9LL;
  JsonBuilder::find<>((__int64)a3, &Src_8, (__int64)&v36, &v34);
  if ( !Src_8.m128i_i32[2] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v34.m128i_i64[0] = (__int64)L"type";
  v34.m128i_i64[1] = 4LL;
  JsonBuilder::find<>((__int64)a3, &v36, (__int64)&Src_8, &v34);
  if ( !v36.m128i_i32[2] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3AB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v14 = (JsonValue *)(*(_QWORD *)v36.m128i_i64[0] + 4LL * v36.m128i_u32[2]);
  if ( *((_BYTE *)v14 + 7) != 0xF6 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3AC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL);
    goto LABEL_49;
  }
  v15 = JsonValue::Data(v14, 0LL);
  *(_DWORD *)v15 |= a4 << 8;
  v34 = *(__m128i *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
  v16 = v37;
  v17 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v37.m128i_i64, v34.m128i_i64) == 0;
  v37 = v16;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef((__int64)v43, (_DWORD)a2 + 48, &v37, v41);
  v18 = operator new(0x408uLL);
  Src_8.m128i_i64[0] = (__int64)v18;
  v18[2] = 1;
  v18[3] = 1;
  *(_QWORD *)v18 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerInst>::`vftable';
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(
    (Microsoft::Diagnostics::ETWTriggerInst *)(v18 + 4),
    (const struct Microsoft::Diagnostics::ETWTriggerDef *)v43);
  *a1 = (Microsoft::Diagnostics::IAsimovEvent *)(v18 + 4);
  a1[1] = (Microsoft::Diagnostics::IAsimovEvent *)v18;
  v38 = 3;
  v42[2] = 0LL;
  v42[3] = (char *)7;
  LOWORD(v42[0]) = 0;
  Src_8.m128i_i64[0] = (__int64)L"ag";
  Src_8.m128i_i64[1] = 2LL;
  v34.m128i_i64[0] = (__int64)a3;
  v34.m128i_i32[2] = 0;
  v41[0] = v34;
  JsonBuilder::find<>((__int64)a3, &v36, (__int64)v41, &Src_8);
  if ( !v36.m128i_i32[2] )
    goto LABEL_34;
  v19 = retaddr;
  if ( *(_BYTE *)(*(_QWORD *)v36.m128i_i64[0] + 4LL * v36.m128i_u32[2] + 7) != 0xFF )
  {
LABEL_49:
    wil::details::in1diag3::Throw_Hr(
      v19,
      (void *)0x3BD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  v34.m128i_i64[0] = (__int64)L"ikey";
  v34.m128i_i64[1] = 4LL;
  JsonBuilder::find<>((__int64)a3, &Src_8, (__int64)&v36, &v34);
  if ( Src_8.m128i_i32[2] )
  {
    v20 = (JsonValue *)(*(_QWORD *)Src_8.m128i_i64[0] + 4LL * Src_8.m128i_u32[2]);
    if ( *((_BYTE *)v20 + 7) == 0xF5 )
    {
      v34.m128i_i64[0] = (__int64)JsonValue::Data(v20, (unsigned int *)&Src_8);
      v34.m128i_i64[1] = (unsigned __int64)Src_8.m128i_u32[0] >> 1;
      v21 = 0;
    }
    else
    {
      v34 = 0uLL;
      v21 = 1;
    }
    Src_8 = v34;
    if ( v21 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3C3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x8007000DLL);
      __debugbreak();
    }
    v22 = std::wstring::wstring((char **)v41, (void *)Src_8.m128i_i64[0], Src_8.m128i_u64[1]);
    std::wstring::operator=((__int64)v42, (__int64)v22);
    std::wstring::_Tidy_deallocate((char **)v41);
  }
  v34.m128i_i64[0] = (__int64)L"usid";
  v34.m128i_i64[1] = 4LL;
  JsonBuilder::find<>((__int64)a3, &Src_8, (__int64)&v36, &v34);
  if ( Src_8.m128i_i32[2] )
  {
    v23 = (JsonValue *)(*(_QWORD *)Src_8.m128i_i64[0] + 4LL * Src_8.m128i_u32[2]);
    if ( *((_BYTE *)v23 + 7) == 0xF5 )
    {
      v34.m128i_i64[0] = (__int64)JsonValue::Data(v23, (unsigned int *)&Src_8);
      v34.m128i_i64[1] = (unsigned __int64)Src_8.m128i_u32[0] >> 1;
      v24 = 0;
    }
    else
    {
      v34 = 0uLL;
      v24 = 1;
    }
    Src_8 = v34;
    if ( v24 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3CB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x8007000DLL);
      __debugbreak();
    }
    v25 = *a1;
    v34 = Src_8;
    v41[0] = Src_8;
    std::wstring::assign<std::wstring_view,void>((void **)v25 + 81, v41);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    goto LABEL_31;
  Src_8.m128i_i64[0] = (__int64)L"tpp";
  Src_8.m128i_i64[1] = 3LL;
  JsonBuilder::find<>((__int64)a3, &v34, (__int64)&v36, &Src_8);
  if ( v34.m128i_i32[2] )
  {
    Src_8.m128i_i16[0] = 0;
    if ( !ConvertToJsonUInt_unsigned_short_(*(_QWORD *)v34.m128i_i64[0] + 4LL * v34.m128i_u32[2], &Src_8) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3D5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x8007000DLL);
      JUMPOUT(0x1801BA5BCLL);
    }
    Microsoft::Diagnostics::IAsimovEvent::SetProduct(*a1, Src_8.m128i_u16[0]);
  }
  Src_8.m128i_i64[0] = (__int64)L"tpdc";
  Src_8.m128i_i64[1] = 4LL;
  JsonBuilder::find<>((__int64)a3, &v34, (__int64)&v36, &Src_8);
  if ( !v34.m128i_i32[2] )
    goto LABEL_31;
  Src_8.m128i_i16[0] = 0;
  if ( !ConvertToJsonUInt_unsigned_short_(*(_QWORD *)v34.m128i_i64[0] + 4LL * v34.m128i_u32[2], &Src_8) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3DD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    goto LABEL_40;
  }
  Microsoft::Diagnostics::IAsimovEvent::SetDataCategory(*a1, Src_8.m128i_u16[0]);
LABEL_31:
  v34.m128i_i64[0] = (__int64)L"vmd";
  v34.m128i_i64[1] = 3LL;
  JsonBuilder::find<>((__int64)a3, &Src_8, (__int64)&v36, &v34);
  if ( Src_8.m128i_i32[2] )
  {
    v26 = (__int64)*a1 + 32;
    v41[0] = *(__m128i *)&off_1802E6008;
    v27 = Src_8;
    v37 = Src_8;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v37, v41, 1, v26);
    v41[0] = *(__m128i *)&off_1802E5FF8;
    v37 = v27;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v37, v41, 1, v26 + 32);
    v41[0] = *(__m128i *)&off_1802E6028;
    v37 = v27;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v37, v41, 1, v26 + 64);
    v41[0] = *(__m128i *)&off_1802E6018;
    v37 = v27;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v37, v41, 1, v26 + 96);
    v41[0] = *(__m128i *)&off_1802E5FD8;
    v37 = v27;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v37, v41, 1, v26 + 128);
    v41[0] = *(__m128i *)&off_1802E5FC8;
    v37 = v27;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v37, v41, 1, v26 + 160);
    v41[0] = *(__m128i *)&off_1802E5FE8;
    v37 = v27;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v37, v41, 1, v26 + 192);
  }
  v41[0] = v36;
  JsonBuilder::erase(a3, &v37, (__int64)v41);
LABEL_34:
  v28 = 0;
  if ( (*a2 & 0x10) != 0 )
  {
    v28 = 1;
    if ( a5 || v17 )
      v9 = 1;
  }
  v41[0] = v39;
  EventTimestampFromJson = Microsoft::Diagnostics::ETWConsumer::GetEventTimestampFromJson(a3, (__int64)v41, v28, v9);
  Microsoft::Diagnostics::ETWTriggerInst::PopulateAgentData(*a1, (__int64)a3, (__int64)v42, (__int64)a2);
  v30 = *a1;
  *((_QWORD *)v30 + 32) = EventTimestampFromJson;
  *((_BYTE *)v30 + 593) &= ~8u;
  *((_BYTE *)v30 + 593) |= 8 * (v28 ^ 1);
  v31 = *a1;
  TickCount64 = GetTickCount64();
  Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(v31, 1, TickCount64);
  Microsoft::Diagnostics::ETWTriggerInst::PopulateOsVersion(*a1);
  std::wstring::_Tidy_deallocate(v42);
  Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v43);
  return a1;
}
