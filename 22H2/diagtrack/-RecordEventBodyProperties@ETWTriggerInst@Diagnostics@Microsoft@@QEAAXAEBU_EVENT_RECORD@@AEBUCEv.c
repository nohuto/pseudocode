/*
 * XREFs of ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802377A8
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18022C610 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x180230C0C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002E360 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180033850 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035C70 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x180036520 (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18009AEDC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DBE00 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800DC6F0 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FCA34 (-ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ResolveIKeyStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801131C4 (-ResolveIKeyStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18011F0F8 (--1-$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U-$de.c)
 *     ?end@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x180130938 (-end@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA-AV-$_String_iterator@V.c)
 *     ?ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180140570 (-ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180166BDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?GetShellId@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180181614 (-GetShellId@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ?stoull@std@@YA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_KH@Z @ 0x180216474 (-stoull@std@@YA_KAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@PEA_KH@Z.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180228F80 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z @ 0x180229520 (-SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z.c)
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@KPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@@Z @ 0x1802341A0 (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
 *     ?ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180238148 (-ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3,
        struct UtcJsonEtwReader *a4,
        unsigned int a5,
        bool a6,
        bool a7)
{
  struct JsonBuilder *v11; // r15
  char *v12; // rcx
  unsigned int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  char **v15; // rdi
  __int64 v16; // rax
  char *v17; // rcx
  __int64 v18; // rcx
  char *v19; // rax
  unsigned __int16 *v20; // rbx
  unsigned __int16 *p_String; // r14
  const char *v22; // r9
  wchar_t *v23; // rdx
  __int64 v24; // rax
  __int64 v25[2]; // [rsp+50h] [rbp-A1h] BYREF
  __m128i Src; // [rsp+60h] [rbp-91h] BYREF
  __int64 v27[2]; // [rsp+70h] [rbp-81h] BYREF
  int v28[4]; // [rsp+80h] [rbp-71h] BYREF
  __int64 v29; // [rsp+90h] [rbp-61h]
  int v30[4]; // [rsp+A0h] [rbp-51h] BYREF
  __int64 v31; // [rsp+B0h] [rbp-41h]
  __int128 String; // [rsp+B8h] [rbp-39h] BYREF
  __int64 v33; // [rsp+C8h] [rbp-29h]
  unsigned __int64 v34; // [rsp+D0h] [rbp-21h]
  __int64 v35[2]; // [rsp+D8h] [rbp-19h] BYREF
  __int64 v36; // [rsp+E8h] [rbp-9h]
  __int64 v37; // [rsp+F0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+47h]

  v11 = (Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 8);
  JsonBuilder::buffer_reserve(
    (Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 8),
    (*((unsigned __int16 *)a2 + 43) >> 1) + (unsigned int)*((unsigned __int16 *)a2 + 43) + 1024);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  v27[0] = 0LL;
  v12 = (char *)this + 744;
  if ( *((char *)this + 593) >= 0 )
    v12 = 0LL;
  v13 = UtcJsonEtwReader::EventRecordToJson(
          a4,
          v11,
          a2,
          a3,
          a5,
          (__int64)v35,
          (__int64)this + 328,
          (__int64)v27,
          (__int64)v12,
          (__int64)this + 32);
  v14 = retaddr;
  if ( v13 )
    goto LABEL_33;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    Microsoft::Diagnostics::ITriggerInst::SetProductAndDataCategory(this, *((_WORD *)a4 + 193), *((_WORD *)a4 + 192));
    Microsoft::Diagnostics::ETWTriggerInst::ResolvePreliminaryStorageBufferType(this, a6);
  }
  if ( *((char *)this + 593) < 0 )
  {
    Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields(this);
    Microsoft::Diagnostics::ETWTriggerInst::ApplyAggregationSettingsCloudOverrides(this);
  }
  v15 = (char **)((char *)this + 296);
  v16 = *((_QWORD *)this + 39);
  if ( v16 )
  {
    v17 = (char *)this + 296;
    if ( *((_QWORD *)this + 40) >= 8uLL )
      v17 = *v15;
    Src.m128i_i64[0] = (__int64)v17;
    Src.m128i_i64[1] = v16;
    *(__m128i *)v25 = Src;
    if ( Microsoft::Diagnostics::UserManager::IsSidALoggedInUser((__int64)*(&xmmword_180392DB0 + 1), (__m128i *)v25) )
    {
      v18 = *((_QWORD *)this + 39);
      v19 = (char *)this + 296;
      if ( *((_QWORD *)this + 40) >= 8uLL )
        v19 = *v15;
      Src.m128i_i64[0] = (__int64)v19;
      Src.m128i_i64[1] = v18;
      *(__m128i *)v25 = Src;
      Microsoft::Diagnostics::UserManager::GetShellId((__int64)*(&xmmword_180392DB0 + 1), &String, (__m128i *)v25);
      if ( !v33 )
        goto LABEL_23;
      v20 = (unsigned __int16 *)*std::wstring::end(&String, &Src);
      p_String = (unsigned __int16 *)&String;
      if ( v34 >= 8 )
        p_String = (unsigned __int16 *)String;
      while ( p_String != v20 )
      {
        if ( !(unsigned int)_o_isxdigit(*p_String) )
          goto LABEL_23;
        ++p_String;
      }
      v25[0] = (__int64)L"a";
      v25[1] = 1LL;
      Src.m128i_i64[0] = (__int64)v11;
      Src.m128i_i32[2] = 0;
      *(__m128i *)v28 = Src;
      JsonBuilder::find<>((__int64)v11, &Src, (__int64)v28, (__m128i *)v25);
      if ( Src.m128i_i32[2] )
      {
        v25[0] = (__int64)L"ext";
        v25[1] = 3LL;
        *(_OWORD *)v28 = *(_OWORD *)v25;
        *(__m128i *)v25 = Src;
        Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
          (__int64)this,
          (__int64)&Src,
          (__int64)v25,
          (__m128i *)v28);
        v25[0] = (__int64)L"utc";
        v25[1] = 3LL;
        *(_OWORD *)v28 = *(_OWORD *)v25;
        *(__m128i *)v25 = Src;
        Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
          (__int64)this,
          (__int64)v30,
          (__int64)v25,
          (__m128i *)v28);
        std::stoull((wchar_t *)&String, v23, 16LL);
        Src.m128i_i64[0] = v24;
        v25[0] = (__int64)L"shellId";
        v25[1] = 7LL;
        JsonBuilder::AddValue((char **)v11, v28, 0, (__int64)v30, (char **)v25, 0xF6u, 8u, Src.m128i_i8);
LABEL_23:
        std::wstring::_Tidy_deallocate((char **)&String);
        goto LABEL_24;
      }
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x14E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
        v22);
LABEL_33:
      wil::details::in1diag3::Throw_Win32(
        v14,
        (void *)0x137,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
        (const char *)v13);
      JUMPOUT(0x180237B9CLL);
    }
  }
LABEL_24:
  if ( v36 )
    std::wstring::operator=((__int64)this + 296, (__int64)v35);
  Microsoft::Diagnostics::ETWTriggerInst::ResolveIKeyStorageBufferType(this);
  Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(this);
  if ( a7 )
  {
    if ( v27[0] )
    {
      *(_OWORD *)v30 = *(_OWORD *)v27[0];
      LOBYTE(v31) = 1;
    }
    else
    {
      *(_OWORD *)v30 = 0LL;
      v31 = 0LL;
    }
    *(_OWORD *)v28 = *(_OWORD *)v30;
    v29 = v31;
    Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(this, *((_BYTE *)this + 992) & 1, (__int128 *)v28);
  }
  std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>::~unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>((void **)v27);
  std::wstring::_Tidy_deallocate((char **)v35);
}
