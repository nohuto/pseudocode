/*
 * XREFs of ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180030C30
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180031C70 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18015FEA8 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180028314 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x18002E2D0 (-_Validate@-$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180033850 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x180034CB0 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035C70 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180036070 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x18003930C (-AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x180039728 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180041400 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180041F50 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180044080 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18009AEDC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800BE8A4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800DC6F0 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?HasOneCollectorSchema@IAsimovEvent@Diagnostics@Microsoft@@AEAA_NVJsonConstIterator@@@Z @ 0x1800FD640 (-HasOneCollectorSchema@IAsimovEvent@Diagnostics@Microsoft@@AEAA_NVJsonConstIterator@@@Z.c)
 *     ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x180107AAC (-GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180166BDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x18016748C (-AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180167700 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180169CC0 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void *__fastcall Microsoft::Diagnostics::IAsimovEvent::Render(__int64 a1, void *a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int HashSeed; // r14d
  _DWORD *v9; // rbx
  __int32 v10; // eax
  const char *v11; // r9
  __m128i v12; // xmm6
  __int64 HasOneCollectorSchema; // rsi
  __m128i v14; // xmm6
  __m128i v15; // xmm8
  __m128i v16; // xmm7
  __m128i v17; // xmm9
  __int64 v18; // r8
  int v19; // eax
  int v20; // eax
  void **v21; // rax
  int v22; // eax
  __m128i *v23; // rax
  void (__fastcall *v24)(__int64, _QWORD, _QWORD, _QWORD, __int64); // r14
  _QWORD *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // r15d
  int v29; // r8d
  __int64 v30; // r14
  _DWORD *v31; // r13
  __int64 v32; // rcx
  __int64 v33; // rsi
  __int32 v34; // r15d
  __int64 v35; // r12
  __int64 v36; // r10
  int v37; // r11d
  _DWORD *v38; // rdi
  _DWORD *v39; // r9
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rcx
  unsigned int *v45; // rcx
  __int64 v46; // rdx
  unsigned int *v47; // rax
  _DWORD *v48; // r14
  __int64 v49; // rsi
  __int64 v50; // r10
  int v51; // edi
  _DWORD *v52; // r11
  _DWORD *v53; // r9
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // rcx
  __int64 v57; // rdx
  unsigned int *v58; // rcx
  __int64 v59; // rcx
  unsigned int *v60; // rax
  unsigned int v62; // [rsp+28h] [rbp-E0h]
  unsigned int v63; // [rsp+28h] [rbp-E0h]
  unsigned int v64; // [rsp+28h] [rbp-E0h]
  unsigned int v65; // [rsp+28h] [rbp-E0h]
  int v66; // [rsp+28h] [rbp-E0h]
  int v67; // [rsp+30h] [rbp-D8h]
  __m128i Src_8; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v69; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v70; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int Src[4]; // [rsp+78h] [rbp-90h] BYREF
  int v72[4]; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v73[4]; // [rsp+98h] [rbp-70h] BYREF
  int v74; // [rsp+A8h] [rbp-60h]
  void *v75; // [rsp+B0h] [rbp-58h]
  void **v76; // [rsp+B8h] [rbp-50h] BYREF
  void *lpMem[2]; // [rsp+C0h] [rbp-48h] BYREF
  char v78; // [rsp+D0h] [rbp-38h]
  const char *v79; // [rsp+D8h] [rbp-30h]
  __int64 v80; // [rsp+E0h] [rbp-28h]
  int v81; // [rsp+E8h] [rbp-20h]
  char v82; // [rsp+F0h] [rbp-18h]
  void *v83[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v84; // [rsp+108h] [rbp+0h]
  unsigned __int64 v85; // [rsp+110h] [rbp+8h]
  unsigned int v86[4]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v75 = a2;
  *(_QWORD *)Src = a2;
  v74 = 0;
  HashSeed = Microsoft::Diagnostics::AsimovSharedPartAState::GetHashSeed(
               (Microsoft::Diagnostics::AsimovSharedPartAState *)a3,
               *(_QWORD *)(a1 + 256));
  v69 = HashSeed;
  v9 = (_DWORD *)(a1 + 8);
  v70.m128i_i64[0] = (__int64)L"a";
  v70.m128i_i64[1] = 1LL;
  v10 = JsonBuilder::Find<>((__int64 *)(a1 + 8), 0, &v70);
  v70.m128i_i64[0] = a1 + 8;
  v70.m128i_i32[2] = v10;
  v12 = v70;
  *(__m128i *)v86 = v70;
  if ( !v10 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x45,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v11);
    __debugbreak();
  }
  Src_8 = v70;
  HasOneCollectorSchema = (unsigned __int8)Microsoft::Diagnostics::IAsimovEvent::HasOneCollectorSchema(a1, &Src_8);
  Src_8 = v12;
  Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields(a1, &Src_8, HasOneCollectorSchema);
  if ( !(_BYTE)HasOneCollectorSchema )
  {
    Src_8 = v12;
    Microsoft::Diagnostics::IAsimovEvent::AddOsFields(a1, &Src_8, 0LL);
  }
  *(__m128i *)v73 = v12;
  v70.m128i_i64[0] = (__int64)L"ext";
  v70.m128i_i64[1] = 3LL;
  v14 = *(__m128i *)JsonBuilder::find<>(a1 + 8, v72, v73, &v70);
  if ( !_mm_cvtsi128_si32(_mm_srli_si128(v14, 8)) )
  {
    v70.m128i_i64[0] = (__int64)L"ext";
    v70.m128i_i64[1] = 3LL;
    JsonBuilder::AddValue(a1 + 8, (int)&Src_8, 0, (int)v73, (__int64)&v70, 255, 0, 0LL);
    v14 = Src_8;
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(Src_8, 8)) )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x3EF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v62);
      __debugbreak();
    }
  }
  *(__m128i *)v73 = v14;
  v70.m128i_i64[0] = (__int64)L"utc";
  v70.m128i_i64[1] = 3LL;
  v15 = *(__m128i *)JsonBuilder::find<>(a1 + 8, v72, v73, &v70);
  v70 = v15;
  if ( !_mm_cvtsi128_si32(_mm_srli_si128(v15, 8)) )
  {
    v70.m128i_i64[0] = (__int64)L"utc";
    v70.m128i_i64[1] = 3LL;
    JsonBuilder::AddValue(a1 + 8, (int)&Src_8, 0, (int)v73, (__int64)&v70, 255, 0, 0LL);
    v15 = Src_8;
    v70 = Src_8;
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(Src_8, 8)) )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x3EF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v63);
      __debugbreak();
    }
  }
  *(__m128i *)Src = v14;
  *(_QWORD *)v73 = L"os";
  *(_QWORD *)&v73[2] = 2LL;
  v16 = *(__m128i *)JsonBuilder::find<>(a1 + 8, v72, Src, v73);
  *(__m128i *)v73 = v16;
  if ( !_mm_cvtsi128_si32(_mm_srli_si128(v16, 8)) )
  {
    *(_QWORD *)v73 = L"os";
    *(_QWORD *)&v73[2] = 2LL;
    JsonBuilder::AddValue(a1 + 8, (int)&Src_8, 0, (int)Src, (__int64)v73, 255, 0, 0LL);
    v16 = Src_8;
    *(__m128i *)v73 = Src_8;
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(Src_8, 8)) )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x3EF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v64);
      __debugbreak();
    }
  }
  Src_8 = v14;
  *(_QWORD *)Src = L"app";
  *(_QWORD *)&Src[2] = 3LL;
  v17 = *(__m128i *)JsonBuilder::find<>(a1 + 8, v72, &Src_8, Src);
  *(__m128i *)Src = v17;
  if ( !_mm_cvtsi128_si32(_mm_srli_si128(v17, 8)) )
  {
    *(_QWORD *)Src = L"app";
    *(_QWORD *)&Src[2] = 3LL;
    JsonBuilder::AddValue(a1 + 8, (int)v83, 0, (int)&Src_8, (__int64)Src, 255, 0, 0LL);
    v17 = *(__m128i *)v83;
    *(_OWORD *)Src = *(_OWORD *)v83;
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v83, 8)) )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x3EF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v65);
      __debugbreak();
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    Src_8.m128i_i64[0] = (__int64)L"privacy";
    Src_8.m128i_i64[1] = 7LL;
    *(__m128i *)v83 = Src_8;
    Src_8 = v14;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, v72, &Src_8, v83);
    Microsoft::Diagnostics::IAsimovEvent::AddPrivacyFields(a1, v72);
  }
  if ( (_BYTE)HasOneCollectorSchema )
  {
    *(__m128i *)v72 = v16;
    LOBYTE(v18) = 1;
    Microsoft::Diagnostics::IAsimovEvent::AddOsFields(a1, v72, v18);
  }
  else
  {
    Src_8.m128i_i64[0] = (__int64)L"ver";
    Src_8.m128i_i64[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue((int)v72, a1 + 8, 0, (int)&v70, (__int64)&Src_8, L"2.0");
    Src_8.m128i_i64[0] = (__int64)L"ver";
    Src_8.m128i_i64[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue((int)v72, a1 + 8, 0, (int)v73, (__int64)&Src_8, L"1.1");
    Src_8.m128i_i64[0] = (__int64)L"ver";
    Src_8.m128i_i64[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue((int)v72, a1 + 8, 0, (int)Src, (__int64)&Src_8, L"1.1");
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    Src_8.m128i_i64[0] = (__int64)L"metadata";
    Src_8.m128i_i64[1] = 8LL;
    *(__m128i *)v72 = Src_8;
    *(__m128i *)v83 = v14;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, &Src_8, v83, v72);
    *(__m128i *)v72 = Src_8;
    *(_QWORD *)(a1 + 560) |= qword_180392F68;
    *(_QWORD *)Src = *(_QWORD *)(a1 + 560);
    Src_8.m128i_i64[0] = (__int64)L"policies";
    Src_8.m128i_i64[1] = 8LL;
    JsonBuilder::AddValue(a1 + 8, (int)v83, 0, (int)v72, (__int64)&Src_8, 246, 8, Src);
  }
  *(__m128i *)v72 = v15;
  *(__m128i *)v83 = v14;
  LOBYTE(v67) = HasOneCollectorSchema;
  Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields(a1, a3, v83, v72, HashSeed, v67);
  Src_8.m128i_i64[0] = a3 + 664;
  Src_8.m128i_i8[8] = 0;
  v19 = _Mtx_lock((_Mtx_t)(a3 + 664));
  if ( v19 )
  {
    std::_Throw_C_error(v19);
    __debugbreak();
  }
  Src_8.m128i_i8[8] = 1;
  std::wstring::wstring((__int64)v83, a3 + 744);
  v74 = 2;
  v20 = _Mtx_unlock((_Mtx_t)(a3 + 664));
  if ( v20 )
    std::_Throw_C_error(v20);
  if ( v84 )
  {
    v21 = v83;
    if ( v85 >= 8 )
      v21 = (void **)v83[0];
    Src_8.m128i_i64[0] = (__int64)L"expId";
    Src_8.m128i_i64[1] = 5LL;
    JsonImplementType<wchar_t *>::AddValue((int)v72, a1 + 8, 0, (int)v73, (__int64)&Src_8, v21);
  }
  std::wstring::_Tidy_deallocate((char **)v83);
  std::unique_lock<std::recursive_mutex>::_Validate(a5);
  v22 = _Mtx_lock(*(_Mtx_t *)a5);
  if ( v22 )
  {
    std::_Throw_C_error(v22);
    __debugbreak();
  }
  *(_BYTE *)(a5 + 8) = 1;
  v23 = &v70;
  if ( !(_BYTE)HasOneCollectorSchema )
    v23 = (__m128i *)v86;
  *(__m128i *)v86 = *v23;
  LOBYTE(v66) = HasOneCollectorSchema;
  Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq(a1, a3, v86, v69, v66);
  if ( (_BYTE)HasOneCollectorSchema )
  {
    v24 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)a4 + 104LL);
    v25 = (_QWORD *)(a1 + 360);
    v26 = *(_QWORD *)(a1 + 376);
    if ( *(_QWORD *)(a1 + 384) >= 8uLL )
      v25 = (_QWORD *)*v25;
    Src_8.m128i_i64[0] = (__int64)v25;
    Src_8.m128i_i64[1] = v26;
    v27 = std::wstring::wstring(v86);
    v24(a4, *(unsigned __int8 *)(a1 + 282), *(unsigned __int8 *)(a1 + 277), *(unsigned __int8 *)(a1 + 279), v27);
    std::wstring::_Tidy_deallocate((char **)v86);
  }
  *(__m128i *)v86 = v17;
  *(__m128i *)v72 = v15;
  *(__m128i *)v83 = v14;
  Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields(a1, a4, v83, v72);
  v70.m128i_i64[0] = (__int64)L"a";
  v70.m128i_i64[1] = 1LL;
  Src_8.m128i_i64[0] = a1 + 8;
  Src_8.m128i_i32[2] = 0;
  *(__m128i *)v86 = Src_8;
  JsonBuilder::find<>(a1 + 8, Src, v86, &v70);
  v28 = Src[2];
  if ( !Src[2] )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x41B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      (unsigned int)v86);
    JUMPOUT(0x180031870LL);
  }
  Src_8.m128i_i64[0] = (__int64)L"ext";
  Src_8.m128i_i64[1] = 3LL;
  JsonBuilder::find<>(v9, v73, Src, &Src_8);
  v30 = v73[2];
  if ( !v73[2] )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x421,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      (unsigned int)v86);
    __debugbreak();
  }
  v70.m128i_i64[0] = (__int64)L"ext";
  v70.m128i_i64[1] = 3LL;
  Src_8.m128i_i64[0] = a1 + 8;
  Src_8.m128i_i32[2] = 0;
  *(__m128i *)v86 = Src_8;
  LOBYTE(v29) = 1;
  JsonBuilder::AddValue((int)v9, (int)&Src_8, v29, (int)v86, (__int64)&v70, 255, 0, 0LL);
  v31 = *(_DWORD **)v73;
  if ( *(_DWORD **)v73 != v9 )
    __int2c();
  if ( (_DWORD *)Src_8.m128i_i64[0] != v9 )
    __int2c();
  if ( *(_DWORD *)(a1 + 16) )
  {
    v32 = *(_QWORD *)v9;
    v33 = *(_QWORD *)v9 + 4 * v30;
    if ( *(_BYTE *)(v33 + 7) >= 0xFEu )
    {
      v34 = Src_8.m128i_i32[2];
      v35 = 4LL * Src_8.m128i_u32[2];
      if ( *(_BYTE *)(v35 + v32 + 7) < 0xFEu )
        __int2c();
      v36 = (unsigned int)v30 + ((2 * (*(_DWORD *)(v33 + 4) & 0xFFFFFFu) + 15) >> 2);
      v37 = *(_DWORD *)(v33 + 8);
      if ( (_DWORD)v36 != v37 )
      {
        v69 = 0;
        v38 = &v69;
        v39 = (_DWORD *)(v32 + 4 * v36);
        do
        {
          while ( 1 )
          {
            v40 = (unsigned int)*v39;
            v41 = *(_QWORD *)v9 + 4 * v40;
            if ( *(_BYTE *)(v41 + 7) != 0xFD )
              break;
            if ( (_DWORD)v40 == v37 )
              goto LABEL_50;
            LODWORD(v36) = *v39;
            v39 = (_DWORD *)(*(_QWORD *)v9 + 4 * v40);
          }
          *v39 = *(_DWORD *)v41;
          *v38 = v40;
          v38 = (_DWORD *)v41;
          *(_DWORD *)v41 = v40;
        }
        while ( (_DWORD)v40 != v37 );
        *(_DWORD *)(v33 + 8) = v36;
LABEL_50:
        if ( v69 )
        {
          v42 = *(_QWORD *)v9;
          v43 = v35 + *(_QWORD *)v9;
          v44 = v34 + ((2 * (*(_DWORD *)(v43 + 4) & 0xFFFFFFu) + 15) >> 2);
          if ( (_DWORD)v44 == *(_DWORD *)(v43 + 8) )
          {
            *(_DWORD *)(v43 + 8) = *v38;
            v42 = *(_QWORD *)v9;
          }
          v45 = (unsigned int *)(v42 + 4 * v44);
          *v38 = *v45;
          *v45 = v69;
        }
      }
      v28 = Src[2];
    }
  }
  if ( v31 != v9 )
    __int2c();
  *(_BYTE *)(*(_QWORD *)v9 + 4 * v30 + 7) = -3;
  v46 = *(_QWORD *)v9;
  v47 = (unsigned int *)(*(_QWORD *)v9 + 4 * v30);
  do
    v47 = (unsigned int *)(v46 + 4LL * *v47);
  while ( *((_BYTE *)v47 + 7) == 0xFD );
  v48 = *(_DWORD **)Src;
  if ( *(_DWORD **)Src != v9 )
    __int2c();
  if ( v9[2] )
  {
    v49 = v46 + 4LL * v28;
    if ( *(_BYTE *)(v49 + 7) >= 0xFEu )
    {
      if ( *(_BYTE *)(v46 + 7) < 0xFEu )
        __int2c();
      v50 = v28 + ((2 * (*(_DWORD *)(v49 + 4) & 0xFFFFFFu) + 15) >> 2);
      v51 = *(_DWORD *)(v49 + 8);
      if ( (_DWORD)v50 != v51 )
      {
        v69 = 0;
        v52 = &v69;
        v53 = (_DWORD *)(v46 + 4 * v50);
        do
        {
          while ( 1 )
          {
            v54 = (unsigned int)*v53;
            v55 = *(_QWORD *)v9 + 4 * v54;
            if ( *(_BYTE *)(v55 + 7) != 0xFD )
              break;
            if ( (_DWORD)v54 == v51 )
              goto LABEL_70;
            LODWORD(v50) = *v53;
            v53 = (_DWORD *)(*(_QWORD *)v9 + 4 * v54);
          }
          *v53 = *(_DWORD *)v55;
          *v52 = v54;
          v52 = (_DWORD *)v55;
          *(_DWORD *)v55 = v54;
        }
        while ( (_DWORD)v54 != v51 );
        *(_DWORD *)(v49 + 8) = v50;
LABEL_70:
        if ( v69 )
        {
          v56 = *(_QWORD *)v9;
          v57 = (2 * (*(_DWORD *)(*(_QWORD *)v9 + 4LL) & 0xFFFFFFu) + 15) >> 2;
          if ( (_DWORD)v57 == *(_DWORD *)(*(_QWORD *)v9 + 8LL) )
          {
            *(_DWORD *)(v56 + 8) = *v52;
            v56 = *(_QWORD *)v9;
          }
          v58 = (unsigned int *)(v56 + 4 * v57);
          *v52 = *v58;
          *v58 = v69;
        }
      }
    }
  }
  if ( v48 != v9 )
    __int2c();
  v59 = 4LL * v28;
  *(_BYTE *)(v59 + *(_QWORD *)v9 + 7) = -3;
  v60 = (unsigned int *)(*(_QWORD *)v9 + v59);
  do
    v60 = (unsigned int *)(*(_QWORD *)v9 + 4LL * *v60);
  while ( *((_BYTE *)v60 + 7) == 0xFD );
  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v78 = 0;
  v79 = "\r\n";
  v80 = 2LL;
  v81 = 2;
  v82 = 0;
  v76 = &UtcJsonRenderer::`vftable';
  JsonInternal::PodVector<char>::GrowTo(lpMem, 2048LL);
  JsonRenderer::Render(&v76, &Src_8, v9);
  std::string::string(v75, (void *)Src_8.m128i_i64[0], Src_8.m128i_u64[1]);
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  return v75;
}
