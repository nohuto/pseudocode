/*
 * XREFs of ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800C0690
 * Callers:
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180297540 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180299040 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18029B8E0 (-Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18029D620 (-Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U_tlgWrapperPtrSize@@U4@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU_tlgWrapperPtrSize@@63@Z @ 0x1800094E0 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U_tlgWrapp.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180023F3C (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800284E0 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800286F0 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1800A14BC (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x1800B1664 (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     ??$DeserializeSimpleConvertTo@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800BE4E0 (--$DeserializeSimpleConvertTo@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@ScenarioObjectCache@Diagnostics.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800BE860 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800BED90 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?LogEscalationReasonTrigger@ScenarioInst@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@@Z @ 0x1800C0F20 (-LogEscalationReasonTrigger@ScenarioInst@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800D3988 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x180101BF8 (--$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$append_span@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAV12@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801F0FF0 (--$append_span@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV-$vector@.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent(
        Microsoft::Diagnostics::ScenarioInst *this)
{
  __int64 v2; // r15
  __int64 *v3; // rdi
  const char *v4; // r9
  __int64 result; // rax
  __int128 v6; // xmm6
  int v7; // r9d
  unsigned __int64 DurationInMillis; // rsi
  __int64 v9; // rcx
  __int64 v10; // r8
  char *v11; // rdi
  __int64 *v12; // r15
  __int64 *v13; // rax
  std::_Ref_count_base *v14; // r14
  __int64 v15; // rax
  __m128i v16; // xmm6
  unsigned int v17; // eax
  __int64 *v18; // rax
  std::_Ref_count_base *v19; // rsi
  __int64 v20; // rax
  volatile signed __int32 *v21; // rbx
  _QWORD *v22; // rsi
  std::_Ref_count_base **v23; // r14
  volatile signed __int32 *v24; // rax
  __int64 v25; // [rsp+50h] [rbp-238h] BYREF
  __int128 v26; // [rsp+58h] [rbp-230h]
  std::_Ref_count_base *v27[2]; // [rsp+68h] [rbp-220h] BYREF
  unsigned __int64 v28; // [rsp+78h] [rbp-210h] BYREF
  std::_Ref_count_base *v29[2]; // [rsp+80h] [rbp-208h] BYREF
  __int64 v30; // [rsp+90h] [rbp-1F8h] BYREF
  unsigned __int64 v31; // [rsp+98h] [rbp-1F0h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-1E8h] BYREF
  __int128 v33; // [rsp+B0h] [rbp-1D8h] BYREF
  __int128 v34; // [rsp+C0h] [rbp-1C8h] BYREF
  __m128i v35; // [rsp+D0h] [rbp-1B8h] BYREF
  __int64 *v36; // [rsp+E0h] [rbp-1A8h] BYREF
  int v37; // [rsp+E8h] [rbp-1A0h]
  __int128 v38; // [rsp+F0h] [rbp-198h] BYREF
  __int64 v39; // [rsp+100h] [rbp-188h] BYREF
  int v40; // [rsp+108h] [rbp-180h]
  __int16 *v41; // [rsp+110h] [rbp-178h] BYREF
  int v42; // [rsp+118h] [rbp-170h]
  __m128i v43; // [rsp+120h] [rbp-168h] BYREF
  __int64 *v44; // [rsp+130h] [rbp-158h] BYREF
  int v45; // [rsp+138h] [rbp-150h]
  __m128i v46; // [rsp+140h] [rbp-148h] BYREF
  __int64 *v47; // [rsp+150h] [rbp-138h] BYREF
  int v48; // [rsp+158h] [rbp-130h]
  __int128 v49; // [rsp+160h] [rbp-128h] BYREF
  __int128 v50; // [rsp+170h] [rbp-118h] BYREF
  __int128 v51; // [rsp+180h] [rbp-108h] BYREF
  __int128 v52; // [rsp+190h] [rbp-F8h] BYREF
  __int128 v53; // [rsp+1A0h] [rbp-E8h] BYREF
  __int128 v54; // [rsp+1B0h] [rbp-D8h] BYREF
  __m128i v55; // [rsp+1C0h] [rbp-C8h] BYREF
  __int128 v56; // [rsp+1D0h] [rbp-B8h] BYREF
  __int128 v57; // [rsp+1E0h] [rbp-A8h] BYREF
  __int64 v58; // [rsp+1F0h] [rbp-98h] BYREF
  std::_Ref_count_base *v59; // [rsp+1F8h] [rbp-90h]
  __int128 v60; // [rsp+200h] [rbp-88h] BYREF
  __int64 v61; // [rsp+210h] [rbp-78h] BYREF
  std::_Ref_count_base *v62; // [rsp+218h] [rbp-70h]
  __m128i v63; // [rsp+220h] [rbp-68h] BYREF
  _BYTE v64[16]; // [rsp+230h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]
  int v66; // [rsp+298h] [rbp+10h] BYREF
  char v67; // [rsp+2A0h] [rbp+18h] BYREF
  __int16 v68; // [rsp+2A8h] [rbp+20h] BYREF

  if ( !*(_DWORD *)&CallbackContext
    || (qword_18038C240 & 0x800000044LL) == 0
    || (qword_18038C248 & 0x800000044LL) != qword_18038C248 )
  {
    return 0LL;
  }
  try
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 72LL))(*((_QWORD *)this + 7));
    v28 = 0LL;
    LOBYTE(v66) = 0;
    v25 = 0LL;
    v26 = 0LL;
    v68 = 0;
    v3 = (__int64 *)*((_QWORD *)this + 23);
    if ( v3 )
    {
      v35.m128i_i64[0] = (__int64)L"ste";
      v35.m128i_i64[1] = 3LL;
      v36 = v3;
      v37 = 0;
      JsonBuilder::find<>(v3, (__int64)&v33, (__int64)&v36, &v35);
      if ( !DWORD2(v33) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x49A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)0x80070490LL);
        std::vector<unsigned char>::_Tidy(&v25);
        return 2147943568LL;
      }
      if ( *(_BYTE *)(*(_QWORD *)v33 + 4LL * DWORD2(v33) + 7) != 0xFF )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x49B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)0x8007070CLL);
        std::vector<unsigned char>::_Tidy(&v25);
        return 2147944204LL;
      }
      v49 = *(_OWORD *)&off_1802E8B40;
      v6 = v33;
      v50 = v33;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
        v3,
        (__int64)&v50,
        &v49,
        0,
        &v28);
      v51 = *(_OWORD *)&off_1802E8B50;
      v52 = v6;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
        v3,
        (__int64)&v52,
        &v51,
        0,
        (bool *)&v66);
      v53 = *(_OWORD *)&off_1802E8B20;
      v54 = v6;
      LOBYTE(v7) = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
        (_DWORD)v3,
        (unsigned int)&v54,
        (unsigned int)&v53,
        v7,
        (__int64)&v68);
      v38 = 0LL;
      v55 = *(__m128i *)&off_1802E8B30;
      v56 = v6;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<gsl::span<enum gsl::byte const,-1>>(
        (__int64)v3,
        (__int64)&v56,
        &v55,
        0,
        &v38);
      v57 = v38;
      gslp::append_span<std::vector<enum gsl::byte>>(&v25, &v57);
      DurationInMillis = v28;
    }
    else
    {
      DurationInMillis = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(this, (bool *)&v66);
      v28 = DurationInMillis;
      v68 = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg((__int64)this, &v25);
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x800000044LL) )
    {
      v30 = (__int64)this + 12;
      v11 = (char *)v25;
      v39 = v25;
      v40 = (unsigned __int16)(v26 - v25);
      v41 = &v68;
      v42 = 2;
      v67 = v66;
      v31 = DurationInMillis;
      v32 = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperByRef<16>>(
        v9,
        byte_180339F59,
        v10,
        (__int64)v4,
        &v32,
        (__int64)&v31,
        (__int64)&v67,
        (__int64 *)&v41,
        &v39,
        &v30);
    }
    else
    {
      v11 = (char *)v25;
    }
    *(_OWORD *)v27 = 0LL;
    *(_OWORD *)v29 = 0LL;
    v12 = (__int64 *)*((_QWORD *)this + 23);
    if ( v12 )
    {
      v43.m128i_i64[0] = (__int64)L"srctr";
      v43.m128i_i64[1] = 5LL;
      v44 = v12;
      v45 = 0;
      JsonBuilder::find<>(v12, (__int64)&v34, (__int64)&v44, &v43);
      if ( DWORD2(v34) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v34 + 4LL * DWORD2(v34) + 7) != 0xFF )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4C6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x8007070CLL);
          if ( v11 )
            std::_Deallocate<16,0>(v11, (const struct std::nothrow_t *)(*((_QWORD *)&v26 + 1) - (_QWORD)v11));
          return 2147944204LL;
        }
        v13 = std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v58);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          v27,
          v13);
        if ( v59 )
          std::_Ref_count_base::_Decref(v59);
        v14 = v27[0];
        v15 = *((_QWORD *)v27[0] + 75);
        v60 = v34;
        (*(void (__fastcall **)(char *, __int64 *, __int128 *))(v15 + 40))((char *)v27[0] + 600, v12, &v60);
      }
      else
      {
        v14 = v27[0];
      }
      v46.m128i_i64[0] = (__int64)L"snktr";
      v46.m128i_i64[1] = 5LL;
      v47 = v12;
      v48 = 0;
      v16 = *(__m128i *)JsonBuilder::find<>(v12, (__int64)v64, (__int64)&v47, &v46);
      v17 = _mm_cvtsi128_si32(_mm_srli_si128(v16, 8));
      if ( v17 )
      {
        if ( *(_BYTE *)(*(_QWORD *)v16.m128i_i64[0] + 4LL * v17 + 7) != 0xFF )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4CE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x8007070CLL);
          if ( v27[1] )
            std::_Ref_count_base::_Decref(v27[1]);
          std::vector<unsigned char>::_Tidy(&v25);
          return 2147944204LL;
        }
        v18 = std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v61);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          v29,
          v18);
        if ( v62 )
          std::_Ref_count_base::_Decref(v62);
        v19 = v29[0];
        v20 = *((_QWORD *)v29[0] + 75);
        v63 = v16;
        (*(void (__fastcall **)(char *, __int64 *, __m128i *))(v20 + 40))((char *)v29[0] + 600, v12, &v63);
        v21 = (volatile signed __int32 *)v29[1];
      }
      else
      {
        v21 = (volatile signed __int32 *)v29[1];
        v19 = v29[0];
      }
    }
    else
    {
      v22 = (_QWORD *)*((_QWORD *)this + 6);
      v23 = (std::_Ref_count_base **)(v22 + 18);
      v24 = (volatile signed __int32 *)v22[19];
      if ( v24 )
      {
        _InterlockedIncrement(v24 + 2);
        v24 = (volatile signed __int32 *)v22[19];
        v22 = (_QWORD *)*((_QWORD *)this + 6);
        v11 = (char *)v25;
      }
      v14 = *v23;
      v27[0] = v14;
      v27[1] = (std::_Ref_count_base *)v24;
      v21 = (volatile signed __int32 *)v22[21];
      if ( v21 )
      {
        _InterlockedIncrement(v21 + 2);
        v21 = (volatile signed __int32 *)v22[21];
        v11 = (char *)v25;
        v14 = v27[0];
      }
      v19 = (std::_Ref_count_base *)v22[20];
      v29[0] = v19;
      v29[1] = (std::_Ref_count_base *)v21;
    }
    if ( v14 )
      Microsoft::Diagnostics::ScenarioInst::LogEscalationReasonTrigger(v14);
    if ( v19 )
      Microsoft::Diagnostics::ScenarioInst::LogEscalationReasonTrigger(v19);
    if ( v21 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v21);
    if ( v27[1] )
      std::_Ref_count_base::_Decref(v27[1]);
    if ( v11 )
      std::_Deallocate<16,0>(v11, (const struct std::nothrow_t *)(*((_QWORD *)&v26 + 1) - (_QWORD)v11));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4E5,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
                           v4);
  }
  return result;
}
