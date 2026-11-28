/*
 * XREFs of ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801AA8F0
 * Callers:
 *     ?DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D9F90 (-DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DA030 (-SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18002260C (--0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035D00 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180036100 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180036F50 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x1800397B8 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18004CE30 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18009ACEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800DC500 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800FBB10 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x1801077AC (-GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z.c)
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180115908 (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x18016630C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ??$_Emplace_reallocate@PEBW4byte@gsl@@_J@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@$$QEAPEBW4byte@3@$$QEA_J@Z @ 0x1801A8E04 (--$_Emplace_reallocate@PEBW4byte@gsl@@_J@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator.c)
 *     ??$emplace_back@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAAEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@$$QEAV23@@Z @ 0x1801A8F24 (--$emplace_back@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1801AA630 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V-$span@$$.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Agent::SendTriggerAsMessage(
        Microsoft::Diagnostics::Agent *this,
        __int64 a2,
        struct Microsoft::Diagnostics::ITriggerInst *a3)
{
  __int64 *v4; // rbx
  _QWORD *v5; // rsi
  __int64 v6; // r13
  _QWORD *v7; // r14
  __int64 v8; // r12
  __int64 v9; // r8
  _QWORD *v10; // r15
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  int HashSeed; // eax
  __int64 v15; // r8
  _QWORD *v16; // rax
  __int64 v17; // rcx
  char *v18; // rcx
  char *v19; // rcx
  char *v20; // rcx
  char *v21; // rcx
  char *v22; // rcx
  char *v23; // rcx
  char *v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // rdx
  unsigned int v29; // ebx
  const char *v30; // r9
  __int64 result; // rax
  __int64 v32[2]; // [rsp+40h] [rbp-1E8h] BYREF
  __int64 v33[2]; // [rsp+50h] [rbp-1D8h] BYREF
  int Src[4]; // [rsp+60h] [rbp-1C8h] BYREF
  __m128i v35; // [rsp+70h] [rbp-1B8h] BYREF
  __int128 v36; // [rsp+80h] [rbp-1A8h] BYREF
  __int64 v37; // [rsp+90h] [rbp-198h]
  __int128 v38; // [rsp+98h] [rbp-190h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-180h]
  Microsoft::Diagnostics::Agent *v40; // [rsp+B0h] [rbp-178h]
  void *v41[2]; // [rsp+C0h] [rbp-168h] BYREF
  __int64 v42; // [rsp+D0h] [rbp-158h]
  unsigned __int64 v43; // [rsp+D8h] [rbp-150h]
  void *v44; // [rsp+E0h] [rbp-148h] BYREF
  __int64 v45; // [rsp+F0h] [rbp-138h]
  unsigned __int64 v46; // [rsp+F8h] [rbp-130h]
  void *v47; // [rsp+100h] [rbp-128h] BYREF
  __int64 v48; // [rsp+110h] [rbp-118h]
  unsigned __int64 v49; // [rsp+118h] [rbp-110h]
  void *v50; // [rsp+120h] [rbp-108h] BYREF
  __int64 v51; // [rsp+130h] [rbp-F8h]
  unsigned __int64 v52; // [rsp+138h] [rbp-F0h]
  void *v53; // [rsp+140h] [rbp-E8h] BYREF
  __int64 v54; // [rsp+150h] [rbp-D8h]
  unsigned __int64 v55; // [rsp+158h] [rbp-D0h]
  void *v56; // [rsp+160h] [rbp-C8h] BYREF
  __int64 v57; // [rsp+170h] [rbp-B8h]
  unsigned __int64 v58; // [rsp+178h] [rbp-B0h]
  void *v59; // [rsp+180h] [rbp-A8h] BYREF
  __int64 v60; // [rsp+190h] [rbp-98h]
  unsigned __int64 v61; // [rsp+198h] [rbp-90h]
  _BYTE v62[80]; // [rsp+1A0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  v39 = a2;
  v40 = this;
  try
  {
    Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a3, &v38);
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a3 + 104LL))(a3, v62);
    v4 = (__int64 *)((char *)a3 + 8);
    v5 = (_QWORD *)((char *)a3 + 392);
    v6 = *((_QWORD *)a3 + 51);
    if ( *((_QWORD *)a3 + 52) >= 8uLL )
      v5 = (_QWORD *)*v5;
    v7 = (_QWORD *)((char *)a3 + 328);
    v8 = *((_QWORD *)a3 + 43);
    if ( *((_QWORD *)a3 + 44) >= 8uLL )
      v7 = (_QWORD *)*v7;
    *(_QWORD *)Src = L"a";
    *(_QWORD *)&Src[2] = 1LL;
    v33[0] = (__int64)a3 + 8;
    LODWORD(v33[1]) = 0;
    JsonBuilder::find<>((__int64)a3 + 8, (__m128i *)v32, (__int64)v33, (__m128i *)Src);
    if ( !LODWORD(v32[1]) )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x29D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)0xD);
      JUMPOUT(0x1801AB255LL);
    }
    v33[0] = (__int64)L"ext";
    v33[1] = 3LL;
    JsonBuilder::find<>((__int64)a3 + 8, (__m128i *)Src, (__int64)v32, (__m128i *)v33);
    v32[0] = (__int64)L"container";
    v32[1] = 9LL;
    JsonBuilder::AddValue((char **)a3 + 1, v33, 0, (__int64)Src, (char **)v32, 0xFFu, 0, 0LL);
    v10 = (_QWORD *)*((_QWORD *)*(&xmmword_180394DF0 + 1) + 13);
    v11 = v10 + 2;
    v12 = v10[4];
    if ( v10[5] >= 8uLL )
      v11 = (_QWORD *)*v11;
    v32[0] = (__int64)v11;
    v32[1] = v12;
    *(_QWORD *)Src = L"localId";
    *(_QWORD *)&Src[2] = 7LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      &v35,
      (_DWORD *)a3 + 2,
      v9,
      (__int64)v33,
      (__int64)Src,
      (char **)v32);
    v32[0] = (__int64)v5;
    v32[1] = v6;
    *(_QWORD *)Src = L"osVer";
    *(_QWORD *)&Src[2] = 5LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      &v35,
      (_DWORD *)a3 + 2,
      v13,
      (__int64)v33,
      (__int64)Src,
      (char **)v32);
    Src[0] = *((_DWORD *)*(&xmmword_180394DF0 + 1) + 28);
    v32[0] = (__int64)L"type";
    v32[1] = 4LL;
    JsonBuilder::AddValue((char **)a3 + 1, &v35, 0, (__int64)v33, (char **)v32, 0xF6u, 4u, (char *)Src);
    HashSeed = Microsoft::Diagnostics::AsimovSharedPartAState::GetHashSeed(
                 (Microsoft::Diagnostics::AsimovSharedPartAState *)v10,
                 *((_QWORD *)a3 + 32));
    *(_OWORD *)v32 = *(_OWORD *)v33;
    Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq((__int64)a3, v10, v32, HashSeed, 1);
    v33[0] = (__int64)L"ag";
    v33[1] = 2LL;
    v32[0] = (__int64)a3 + 8;
    LODWORD(v32[1]) = 0;
    *(__m128i *)v33 = *JsonBuilder::find<>((__int64)a3 + 8, &v35, (__int64)v32, (__m128i *)v33);
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v33, 8)) )
    {
      v33[0] = (__int64)L"ag";
      v33[1] = 2LL;
      v32[0] = (__int64)a3 + 8;
      LODWORD(v32[1]) = 0;
      JsonBuilder::AddValue((char **)a3 + 1, Src, 0, (__int64)v32, (char **)v33, 0xFFu, 0, 0LL);
      *(_OWORD *)v33 = *(_OWORD *)Src;
    }
    if ( v8 )
    {
      v32[0] = (__int64)v7;
      v32[1] = v8;
      *(_QWORD *)Src = L"ikey";
      *(_QWORD *)&Src[2] = 4LL;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v35,
        (_DWORD *)a3 + 2,
        v15,
        (__int64)v33,
        (__int64)Src,
        (char **)v32);
    }
    v16 = (_QWORD *)((char *)a3 + 296);
    v17 = *((_QWORD *)a3 + 39);
    if ( *((_QWORD *)a3 + 40) >= 8uLL )
      v16 = (_QWORD *)*v16;
    if ( v17 )
    {
      v32[0] = (__int64)v16;
      v32[1] = v17;
      *(_QWORD *)Src = L"usid";
      *(_QWORD *)&Src[2] = 4LL;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v35,
        (_DWORD *)a3 + 2,
        v15,
        (__int64)v33,
        (__int64)Src,
        (char **)v32);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      LOWORD(Src[0]) = *((_WORD *)a3 + 132);
      v32[0] = (__int64)L"tpp";
      v32[1] = 3LL;
      JsonBuilder::AddValue((char **)a3 + 1, &v35, 0, (__int64)v33, (char **)v32, 0xF6u, 2u, (char *)Src);
      LOWORD(Src[0]) = *((_WORD *)a3 + 134);
      v32[0] = (__int64)L"tpdc";
      v32[1] = 4LL;
      JsonBuilder::AddValue((char **)a3 + 1, &v35, 0, (__int64)v33, (char **)v32, 0xF6u, 2u, (char *)Src);
    }
    Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata(
      (Microsoft::Diagnostics::ViewingMetadata *)v41,
      (struct Microsoft::Diagnostics::ITriggerInst *)((char *)a3 + 32));
    if ( v42 || v45 || v48 || v51 || v54 || v57 || v60 )
    {
      v32[0] = (__int64)L"vmd";
      v32[1] = 3LL;
      JsonBuilder::AddValue((char **)a3 + 1, Src, 0, (__int64)v33, (char **)v32, 0xFFu, 0, 0LL);
      *(_OWORD *)v33 = *(_OWORD *)Src;
      if ( v42 )
      {
        v18 = (char *)v41;
        if ( v43 >= 8 )
          v18 = (char *)v41[0];
        v32[0] = (__int64)L"prodid";
        v32[1] = 6LL;
        JsonImplementType<wchar_t *>::AddValue(&v35, (size_t)a3 + 8, 0, (__int64)v33, (char **)v32, v18);
      }
      if ( v45 )
      {
        v19 = (char *)&v44;
        if ( v46 >= 8 )
          v19 = (char *)v44;
        v32[0] = (__int64)L"cat";
        v32[1] = 3LL;
        JsonImplementType<wchar_t *>::AddValue(&v35, (size_t)a3 + 8, 0, (__int64)v33, (char **)v32, v19);
      }
      if ( v48 )
      {
        v20 = (char *)&v47;
        if ( v49 >= 8 )
          v20 = (char *)v47;
        v32[0] = (__int64)L"pdp";
        v32[1] = 3LL;
        JsonImplementType<wchar_t *>::AddValue(&v35, (size_t)a3 + 8, 0, (__int64)v33, (char **)v32, v20);
      }
      if ( v51 )
      {
        v21 = (char *)&v50;
        if ( v52 >= 8 )
          v21 = (char *)v50;
        v32[0] = (__int64)L"pefn";
        v32[1] = 4LL;
        JsonImplementType<wchar_t *>::AddValue(&v35, (size_t)a3 + 8, 0, (__int64)v33, (char **)v32, v21);
      }
      if ( v54 )
      {
        v22 = (char *)&v53;
        if ( v55 >= 8 )
          v22 = (char *)v53;
        v32[0] = (__int64)L"e1";
        v32[1] = 2LL;
        JsonImplementType<wchar_t *>::AddValue(&v35, (size_t)a3 + 8, 0, (__int64)v33, (char **)v32, v22);
      }
      if ( v57 )
      {
        v23 = (char *)&v56;
        if ( v58 >= 8 )
          v23 = (char *)v56;
        v32[0] = (__int64)L"e2";
        v32[1] = 2LL;
        JsonImplementType<wchar_t *>::AddValue(&v35, (size_t)a3 + 8, 0, (__int64)v33, (char **)v32, v23);
      }
      if ( v60 )
      {
        v24 = (char *)&v59;
        if ( v61 >= 8 )
          v24 = (char *)v59;
        v32[0] = (__int64)L"e3";
        v32[1] = 2LL;
        JsonImplementType<wchar_t *>::AddValue(&v35, (size_t)a3 + 8, 0, (__int64)v33, (char **)v32, v24);
      }
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32769LL) )
    {
      v32[0] = v38;
      LOWORD(v32[1]) = 2 * WORD4(v38);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        (int)&CallbackContext,
        (int)&unk_180334FA6,
        v25,
        v26,
        v32);
    }
    v36 = 0LL;
    v37 = 0LL;
    *(_QWORD *)&v38 = 72LL;
    *((_QWORD *)&v38 + 1) = v62;
    std::vector<gsl::span<enum gsl::byte const,-1>>::emplace_back<gsl::span<enum gsl::byte const,-1>>(&v36, &v38);
    v27 = 4LL * *((unsigned int *)a3 + 4);
    *(_QWORD *)Src = v27;
    v28 = *v4;
    v33[0] = *v4;
    if ( v37 == *((_QWORD *)&v36 + 1) )
    {
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<enum gsl::byte const *,__int64>(
        &v36,
        *((_OWORD **)&v36 + 1),
        v33,
        (__int64 *)Src);
    }
    else
    {
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        *((__int64 **)&v36 + 1),
        v28,
        v27);
      *((_QWORD *)&v36 + 1) += 16LL;
    }
    v29 = Microsoft::Diagnostics::Agent::SendAgentMessage(v40, 4, (__int64)&v36, v39);
    if ( (_QWORD)v36 )
    {
      std::_Deallocate<16,0>((char *)v36, (const struct std::nothrow_t *)((v37 - v36) & 0xFFFFFFFFFFFFFFF0uLL));
      v36 = 0LL;
      v37 = 0LL;
    }
    Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((char **)v41);
    result = v29;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x31E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                           v30);
  }
  return result;
}
