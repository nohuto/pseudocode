/*
 * XREFs of ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180030C60
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180031D10 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18015F5D8 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180028344 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x18002E300 (-_Validate@-$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800338F0 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x180034D40 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035D00 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180036100 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x18003939C (-AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x1800397B8 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180041490 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180041FE0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180044110 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18009ACEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800BE6B4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800DC500 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?HasOneCollectorSchema@IAsimovEvent@Diagnostics@Microsoft@@AEAA_NVJsonConstIterator@@@Z @ 0x1800FD340 (-HasOneCollectorSchema@IAsimovEvent@Diagnostics@Microsoft@@AEAA_NVJsonConstIterator@@@Z.c)
 *     ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x1801077AC (-GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x18016630C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x180166BBC (-AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180166E30 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x1801693F0 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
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
  __m128i v19; // xmm1
  int v20; // eax
  int v21; // eax
  void **v22; // rax
  int v23; // eax
  __m128i *v24; // rax
  void (__fastcall *v25)(__int64, _QWORD, _QWORD, _QWORD, __int64); // r14
  _QWORD *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned int v29; // r15d
  int v30; // r8d
  __int64 v31; // r14
  __int64 v32; // r13
  __int64 v33; // rcx
  __int64 v34; // rsi
  __int32 v35; // r15d
  __int64 v36; // r12
  __int64 v37; // r10
  int v38; // r11d
  _DWORD *v39; // rdi
  _DWORD *v40; // r9
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rcx
  unsigned int *v46; // rcx
  __int64 v47; // rdx
  unsigned int *v48; // rax
  _DWORD *v49; // r14
  __int64 v50; // rsi
  __int64 v51; // r10
  int v52; // edi
  _DWORD *v53; // r11
  _DWORD *v54; // r9
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rcx
  __int64 v58; // rdx
  unsigned int *v59; // rcx
  __int64 v60; // rcx
  unsigned int *v61; // rax
  unsigned int v63; // [rsp+28h] [rbp-E0h]
  unsigned int v64; // [rsp+28h] [rbp-E0h]
  unsigned int v65; // [rsp+28h] [rbp-E0h]
  unsigned int v66; // [rsp+28h] [rbp-E0h]
  unsigned int v67; // [rsp+28h] [rbp-E0h]
  int v68; // [rsp+28h] [rbp-E0h]
  int v69; // [rsp+30h] [rbp-D8h]
  __m128i Src_8; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v71; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v72; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v73; // [rsp+78h] [rbp-90h] BYREF
  unsigned int Src[4]; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v75[4]; // [rsp+98h] [rbp-70h] BYREF
  int v76; // [rsp+A8h] [rbp-60h]
  void *v77; // [rsp+B0h] [rbp-58h]
  void **v78; // [rsp+B8h] [rbp-50h] BYREF
  void *lpMem[2]; // [rsp+C0h] [rbp-48h] BYREF
  char v80; // [rsp+D0h] [rbp-38h]
  const char *v81; // [rsp+D8h] [rbp-30h]
  __int64 v82; // [rsp+E0h] [rbp-28h]
  int v83; // [rsp+E8h] [rbp-20h]
  char v84; // [rsp+F0h] [rbp-18h]
  void *v85[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v86; // [rsp+108h] [rbp+0h]
  unsigned __int64 v87; // [rsp+110h] [rbp+8h]
  unsigned int v88[4]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v77 = a2;
  *(_QWORD *)Src = a2;
  v76 = 0;
  HashSeed = Microsoft::Diagnostics::AsimovSharedPartAState::GetHashSeed(
               (Microsoft::Diagnostics::AsimovSharedPartAState *)a3,
               *(_QWORD *)(a1 + 256));
  v71 = HashSeed;
  v9 = (_DWORD *)(a1 + 8);
  v72.m128i_i64[0] = (__int64)L"a";
  v72.m128i_i64[1] = 1LL;
  v10 = JsonBuilder::Find<>((__int64 *)(a1 + 8), 0, &v72);
  v72.m128i_i64[0] = a1 + 8;
  v72.m128i_i32[2] = v10;
  v12 = v72;
  *(__m128i *)v88 = v72;
  if ( !v10 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x45,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v11);
    __debugbreak();
  }
  Src_8 = v72;
  HasOneCollectorSchema = (unsigned __int8)Microsoft::Diagnostics::IAsimovEvent::HasOneCollectorSchema(a1, &Src_8);
  Src_8 = v12;
  Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields(a1, &Src_8, HasOneCollectorSchema);
  if ( !(_BYTE)HasOneCollectorSchema )
  {
    Src_8 = v12;
    Microsoft::Diagnostics::IAsimovEvent::AddOsFields(a1, &Src_8, 0LL);
  }
  *(__m128i *)v75 = v12;
  v72.m128i_i64[0] = (__int64)L"ext";
  v72.m128i_i64[1] = 3LL;
  v14 = *(__m128i *)JsonBuilder::find<>(a1 + 8, &v73, v75, &v72);
  if ( !_mm_cvtsi128_si32(_mm_srli_si128(v14, 8)) )
  {
    v72.m128i_i64[0] = (__int64)L"ext";
    v72.m128i_i64[1] = 3LL;
    JsonBuilder::AddValue(a1 + 8, (int)&Src_8, 0, (int)v75, (__int64)&v72, 255, 0, 0LL);
    v14 = Src_8;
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
  *(__m128i *)v75 = v14;
  v72.m128i_i64[0] = (__int64)L"utc";
  v72.m128i_i64[1] = 3LL;
  v15 = *(__m128i *)JsonBuilder::find<>(a1 + 8, &v73, v75, &v72);
  v72 = v15;
  if ( !_mm_cvtsi128_si32(_mm_srli_si128(v15, 8)) )
  {
    v72.m128i_i64[0] = (__int64)L"utc";
    v72.m128i_i64[1] = 3LL;
    JsonBuilder::AddValue(a1 + 8, (int)&Src_8, 0, (int)v75, (__int64)&v72, 255, 0, 0LL);
    v15 = Src_8;
    v72 = Src_8;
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
  *(__m128i *)Src = v14;
  *(_QWORD *)v75 = L"os";
  *(_QWORD *)&v75[2] = 2LL;
  v16 = *(__m128i *)JsonBuilder::find<>(a1 + 8, &v73, Src, v75);
  *(__m128i *)v75 = v16;
  if ( !_mm_cvtsi128_si32(_mm_srli_si128(v16, 8)) )
  {
    *(_QWORD *)v75 = L"os";
    *(_QWORD *)&v75[2] = 2LL;
    JsonBuilder::AddValue(a1 + 8, (int)&Src_8, 0, (int)Src, (__int64)v75, 255, 0, 0LL);
    v16 = Src_8;
    *(__m128i *)v75 = Src_8;
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(Src_8, 8)) )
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
  *(__m128i *)v85 = v14;
  *(_QWORD *)Src = L"app";
  *(_QWORD *)&Src[2] = 3LL;
  v17 = *(__m128i *)JsonBuilder::find<>(a1 + 8, &v73, v85, Src);
  Src_8 = v17;
  if ( !_mm_cvtsi128_si32(_mm_srli_si128(v17, 8)) )
  {
    *(_QWORD *)Src = L"app";
    *(_QWORD *)&Src[2] = 3LL;
    JsonBuilder::AddValue(a1 + 8, (int)&Src_8, 0, (int)v85, (__int64)Src, 255, 0, 0LL);
    v17 = Src_8;
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(Src_8, 8)) )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x3EF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v66);
      __debugbreak();
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    *(__m128i *)Src = v14;
    v85[0] = L"privacy";
    v85[1] = (void *)7;
    v19 = *(__m128i *)JsonBuilder::find<>(a1 + 8, &v73, Src, v85);
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(v19, 8)) )
    {
      v85[0] = L"privacy";
      v85[1] = (void *)7;
      JsonBuilder::AddValue(a1 + 8, (int)&v73, 0, (int)Src, (__int64)v85, 255, 0, 0LL);
      v19 = v73;
      if ( !_mm_cvtsi128_si32(_mm_srli_si128(v73, 8)) )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x3EF,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0xD,
          v67);
        __debugbreak();
      }
    }
    v73 = v19;
    Microsoft::Diagnostics::IAsimovEvent::AddPrivacyFields(a1, &v73);
  }
  if ( (_BYTE)HasOneCollectorSchema )
  {
    v73 = v16;
    LOBYTE(v18) = 1;
    Microsoft::Diagnostics::IAsimovEvent::AddOsFields(a1, &v73, v18);
  }
  else
  {
    v85[0] = L"ver";
    v85[1] = (void *)3;
    JsonImplementType<wchar_t *>::AddValue((int)&v73, a1 + 8, 0, (int)&v72, (__int64)v85, L"2.0");
    v85[0] = L"ver";
    v85[1] = (void *)3;
    JsonImplementType<wchar_t *>::AddValue((int)&v73, a1 + 8, 0, (int)v75, (__int64)v85, L"1.1");
    v85[0] = L"ver";
    v85[1] = (void *)3;
    JsonImplementType<wchar_t *>::AddValue((int)&v73, a1 + 8, 0, (int)&Src_8, (__int64)v85, L"1.1");
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    Src_8.m128i_i64[0] = (__int64)L"metadata";
    Src_8.m128i_i64[1] = 8LL;
    v73 = Src_8;
    Src_8 = v14;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, v85, &Src_8, &v73);
    v73 = *(__m128i *)v85;
    *(_QWORD *)(a1 + 560) |= qword_180394F88;
    *(_QWORD *)Src = *(_QWORD *)(a1 + 560);
    Src_8.m128i_i64[0] = (__int64)L"policies";
    Src_8.m128i_i64[1] = 8LL;
    JsonBuilder::AddValue(a1 + 8, (int)v85, 0, (int)&v73, (__int64)&Src_8, 246, 8, Src);
  }
  v73 = v15;
  Src_8 = v14;
  LOBYTE(v69) = HasOneCollectorSchema;
  Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields(a1, a3, &Src_8, &v73, HashSeed, v69);
  Src_8.m128i_i64[0] = a3 + 664;
  Src_8.m128i_i8[8] = 0;
  v20 = _Mtx_lock((_Mtx_t)(a3 + 664));
  if ( v20 )
  {
    std::_Throw_C_error(v20);
    __debugbreak();
  }
  Src_8.m128i_i8[8] = 1;
  std::wstring::wstring((__int64)v85, a3 + 744);
  v76 = 2;
  v21 = _Mtx_unlock((_Mtx_t)(a3 + 664));
  if ( v21 )
    std::_Throw_C_error(v21);
  if ( v86 )
  {
    v22 = v85;
    if ( v87 >= 8 )
      v22 = (void **)v85[0];
    Src_8.m128i_i64[0] = (__int64)L"expId";
    Src_8.m128i_i64[1] = 5LL;
    JsonImplementType<wchar_t *>::AddValue((int)&v73, a1 + 8, 0, (int)v75, (__int64)&Src_8, v22);
  }
  std::wstring::_Tidy_deallocate((char **)v85);
  std::unique_lock<std::recursive_mutex>::_Validate(a5);
  v23 = _Mtx_lock(*(_Mtx_t *)a5);
  if ( v23 )
  {
    std::_Throw_C_error(v23);
    __debugbreak();
  }
  *(_BYTE *)(a5 + 8) = 1;
  v24 = &v72;
  if ( !(_BYTE)HasOneCollectorSchema )
    v24 = (__m128i *)v88;
  *(__m128i *)v88 = *v24;
  LOBYTE(v68) = HasOneCollectorSchema;
  Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq(a1, a3, v88, v71, v68);
  if ( (_BYTE)HasOneCollectorSchema )
  {
    v25 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)a4 + 104LL);
    v26 = (_QWORD *)(a1 + 360);
    v27 = *(_QWORD *)(a1 + 376);
    if ( *(_QWORD *)(a1 + 384) >= 8uLL )
      v26 = (_QWORD *)*v26;
    Src_8.m128i_i64[0] = (__int64)v26;
    Src_8.m128i_i64[1] = v27;
    v28 = std::wstring::wstring(v88);
    v25(a4, *(unsigned __int8 *)(a1 + 282), *(unsigned __int8 *)(a1 + 277), *(unsigned __int8 *)(a1 + 279), v28);
    std::wstring::_Tidy_deallocate((char **)v88);
  }
  *(__m128i *)v88 = v17;
  v73 = v15;
  Src_8 = v14;
  Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields(a1, a4, &Src_8, &v73);
  v85[0] = L"a";
  v85[1] = (void *)1;
  Src_8.m128i_i64[0] = a1 + 8;
  Src_8.m128i_i32[2] = 0;
  *(__m128i *)v88 = Src_8;
  JsonBuilder::find<>(a1 + 8, Src, v88, v85);
  v29 = Src[2];
  if ( !Src[2] )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x41B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      (unsigned int)v88);
    JUMPOUT(0x18003190FLL);
  }
  Src_8.m128i_i64[0] = (__int64)L"ext";
  Src_8.m128i_i64[1] = 3LL;
  JsonBuilder::find<>(v9, &v72, Src, &Src_8);
  v31 = v72.m128i_u32[2];
  if ( !v72.m128i_i32[2] )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x421,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      (unsigned int)v88);
    __debugbreak();
  }
  v85[0] = L"ext";
  v85[1] = (void *)3;
  Src_8.m128i_i64[0] = a1 + 8;
  Src_8.m128i_i32[2] = 0;
  *(__m128i *)v88 = Src_8;
  LOBYTE(v30) = 1;
  JsonBuilder::AddValue((int)v9, (int)&Src_8, v30, (int)v88, (__int64)v85, 255, 0, 0LL);
  v32 = v72.m128i_i64[0];
  if ( (_DWORD *)v72.m128i_i64[0] != v9 )
    __int2c();
  if ( (_DWORD *)Src_8.m128i_i64[0] != v9 )
    __int2c();
  if ( *(_DWORD *)(a1 + 16) )
  {
    v33 = *(_QWORD *)v9;
    v34 = *(_QWORD *)v9 + 4 * v31;
    if ( *(_BYTE *)(v34 + 7) >= 0xFEu )
    {
      v35 = Src_8.m128i_i32[2];
      v36 = 4LL * Src_8.m128i_u32[2];
      if ( *(_BYTE *)(v36 + v33 + 7) < 0xFEu )
        __int2c();
      v37 = (unsigned int)v31 + ((2 * (*(_DWORD *)(v34 + 4) & 0xFFFFFFu) + 15) >> 2);
      v38 = *(_DWORD *)(v34 + 8);
      if ( (_DWORD)v37 != v38 )
      {
        v71 = 0;
        v39 = &v71;
        v40 = (_DWORD *)(v33 + 4 * v37);
        do
        {
          while ( 1 )
          {
            v41 = (unsigned int)*v40;
            v42 = *(_QWORD *)v9 + 4 * v41;
            if ( *(_BYTE *)(v42 + 7) != 0xFD )
              break;
            if ( (_DWORD)v41 == v38 )
              goto LABEL_52;
            LODWORD(v37) = *v40;
            v40 = (_DWORD *)(*(_QWORD *)v9 + 4 * v41);
          }
          *v40 = *(_DWORD *)v42;
          *v39 = v41;
          v39 = (_DWORD *)v42;
          *(_DWORD *)v42 = v41;
        }
        while ( (_DWORD)v41 != v38 );
        *(_DWORD *)(v34 + 8) = v37;
LABEL_52:
        if ( v71 )
        {
          v43 = *(_QWORD *)v9;
          v44 = v36 + *(_QWORD *)v9;
          v45 = v35 + ((2 * (*(_DWORD *)(v44 + 4) & 0xFFFFFFu) + 15) >> 2);
          if ( (_DWORD)v45 == *(_DWORD *)(v44 + 8) )
          {
            *(_DWORD *)(v44 + 8) = *v39;
            v43 = *(_QWORD *)v9;
          }
          v46 = (unsigned int *)(v43 + 4 * v45);
          *v39 = *v46;
          *v46 = v71;
        }
      }
      v29 = Src[2];
    }
  }
  if ( (_DWORD *)v32 != v9 )
    __int2c();
  *(_BYTE *)(4 * v31 + *(_QWORD *)v9 + 7) = -3;
  v47 = *(_QWORD *)v9;
  v48 = (unsigned int *)(*(_QWORD *)v9 + 4 * v31);
  do
    v48 = (unsigned int *)(v47 + 4LL * *v48);
  while ( *((_BYTE *)v48 + 7) == 0xFD );
  v49 = *(_DWORD **)Src;
  if ( *(_DWORD **)Src != v9 )
    __int2c();
  if ( v9[2] )
  {
    v50 = v47 + 4LL * v29;
    if ( *(_BYTE *)(v50 + 7) >= 0xFEu )
    {
      if ( *(_BYTE *)(v47 + 7) < 0xFEu )
        __int2c();
      v51 = v29 + ((2 * (*(_DWORD *)(v50 + 4) & 0xFFFFFFu) + 15) >> 2);
      v52 = *(_DWORD *)(v50 + 8);
      if ( (_DWORD)v51 != v52 )
      {
        v71 = 0;
        v53 = &v71;
        v54 = (_DWORD *)(v47 + 4 * v51);
        do
        {
          while ( 1 )
          {
            v55 = (unsigned int)*v54;
            v56 = *(_QWORD *)v9 + 4 * v55;
            if ( *(_BYTE *)(v56 + 7) != 0xFD )
              break;
            if ( (_DWORD)v55 == v52 )
              goto LABEL_72;
            LODWORD(v51) = *v54;
            v54 = (_DWORD *)(*(_QWORD *)v9 + 4 * v55);
          }
          *v54 = *(_DWORD *)v56;
          *v53 = v55;
          v53 = (_DWORD *)v56;
          *(_DWORD *)v56 = v55;
        }
        while ( (_DWORD)v55 != v52 );
        *(_DWORD *)(v50 + 8) = v51;
LABEL_72:
        if ( v71 )
        {
          v57 = *(_QWORD *)v9;
          v58 = (2 * (*(_DWORD *)(*(_QWORD *)v9 + 4LL) & 0xFFFFFFu) + 15) >> 2;
          if ( (_DWORD)v58 == *(_DWORD *)(*(_QWORD *)v9 + 8LL) )
          {
            *(_DWORD *)(v57 + 8) = *v53;
            v57 = *(_QWORD *)v9;
          }
          v59 = (unsigned int *)(v57 + 4 * v58);
          *v53 = *v59;
          *v59 = v71;
        }
      }
    }
  }
  if ( v49 != v9 )
    __int2c();
  v60 = 4LL * v29;
  *(_BYTE *)(v60 + *(_QWORD *)v9 + 7) = -3;
  v61 = (unsigned int *)(*(_QWORD *)v9 + v60);
  do
    v61 = (unsigned int *)(*(_QWORD *)v9 + 4LL * *v61);
  while ( *((_BYTE *)v61 + 7) == 0xFD );
  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v80 = 0;
  v81 = "\r\n";
  v82 = 2LL;
  v83 = 2;
  v84 = 0;
  v78 = &UtcJsonRenderer::`vftable';
  JsonInternal::PodVector<char>::GrowTo(lpMem, 2048LL);
  JsonRenderer::Render(&v78, &Src_8, v9);
  std::string::string(v77, (void *)Src_8.m128i_i64[0], Src_8.m128i_u64[1]);
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  return v77;
}
