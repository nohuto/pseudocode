/*
 * XREFs of ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x180235D40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEAAXXZ @ 0x18001DFF8 (-_Tidy@-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035D00 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180036F50 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@I@Z @ 0x18003A234 (-JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800680C8 (-ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$guid_to_string_upper@_W@tlx@@YAIPEA_WAEBU_GUID@@_N@Z @ 0x180086660 (--$guid_to_string_upper@_W@tlx@@YAIPEA_WAEBU_GUID@@_N@Z.c)
 *     ??$_ToCharsU64@Uto_wchars_result@utl@@_W@utl@@YA?AUto_wchars_result@0@PEA_W0_KH@Z @ 0x1800E3240 (--$_ToCharsU64@Uto_wchars_result@utl@@_W@utl@@YA-AUto_wchars_result@0@PEA_W0_KH@Z.c)
 *     ?push@?$stack@USchemaContext@UtcJsonEtwReader@@V?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@@std@@QEAAX$$QEAUSchemaContext@UtcJsonEtwReader@@@Z @ 0x180107404 (-push@-$stack@USchemaContext@UtcJsonEtwReader@@V-$deque@USchemaContext@UtcJsonEtwReader@@V-$allo.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x18010F93C (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180126BBC (-ComputeHash@UtcJsonEtwReader@@AEAA_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ?JsonPushBackPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WZZ @ 0x180126C54 (-JsonPushBackPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$cha.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x1801466E4 (-terminate@details@gsl@@YAXXZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x18016630C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::OnBeginEvent(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4, _QWORD *a5, int a6)
{
  __int64 v6; // rbx
  void **v10; // rdi
  char *v11; // rcx
  unsigned __int64 v12; // rdx
  char *v13; // r8
  _BYTE *v14; // rcx
  __int64 v15; // rbx
  void *v16; // r8
  __int64 v17; // rbx
  std::_Ref_count_base *v18; // rcx
  char **v19; // r15
  __int128 v20; // xmm0
  __int128 v21; // xmm0
  __int128 v22; // xmm0
  __int128 v23; // xmm0
  __int64 v24; // r8
  __int128 v25; // xmm0
  wchar_t **v26; // rax
  bool ShouldUploadToOneCollector; // al
  const struct _EVENT_RECORD *v28; // rdx
  __int128 v29; // xmm0
  __int64 v30; // r9
  _QWORD *v31; // rdi
  char *v32; // rbx
  __int64 v33; // rcx
  _WORD *v34; // rdx
  size_t v35; // r8
  char *v36; // rcx
  _OWORD *v37; // rax
  __int64 v38; // r9
  __int64 v39; // rbx
  size_t v40; // rsi
  __int128 v41; // xmm0
  __int64 v42; // rax
  __int64 v43; // rdi
  _WORD *v44; // rbx
  __int64 v45; // rdx
  gsl::details *v46; // rcx
  __int64 v47; // r8
  int v48; // r10d
  unsigned __int64 v49; // rax
  __int64 v50; // r9
  __int64 v51; // rax
  unsigned __int64 v52; // rax
  char *v53; // r13
  __int128 v54; // xmm0
  _OWORD *result; // rax
  char *v56; // [rsp+38h] [rbp-C8h]
  __int64 v57[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v58[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v59[4]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v60; // [rsp+70h] [rbp-90h] BYREF
  _OWORD *v61; // [rsp+78h] [rbp-88h]
  __int64 v62; // [rsp+80h] [rbp-80h]
  unsigned __int64 v63; // [rsp+88h] [rbp-78h]
  _BYTE v64[5]; // [rsp+90h] [rbp-70h] BYREF
  __int16 v65; // [rsp+95h] [rbp-6Bh]
  char v66; // [rsp+97h] [rbp-69h]
  __int128 v67; // [rsp+98h] [rbp-68h] BYREF
  _OWORD v68[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v69; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v70; // [rsp+D8h] [rbp-28h]
  _OWORD Src[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v72; // [rsp+100h] [rbp+0h]
  char v73; // [rsp+102h] [rbp+2h]
  char v74[8]; // [rsp+108h] [rbp+8h] BYREF
  _WORD v75[20]; // [rsp+110h] [rbp+10h] BYREF
  char v76[8]; // [rsp+138h] [rbp+38h] BYREF

  v6 = *(_QWORD *)(a1 + 400);
  v60 = a5;
  *(_DWORD *)(a1 + 304) = a6;
  v61 = a2;
  *(_QWORD *)(a1 + 308) = 0LL;
  *(_QWORD *)(a1 + 316) = 0LL;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_DWORD *)(a1 + 384) = 0;
  if ( v6 )
  {
    v63 = 0xFFFFFFFF00000000uLL;
    v65 = 0;
    v10 = (void **)(v6 + 24);
    v66 = 0;
    memset(v64, 0, sizeof(v64));
    v67 = 0LL;
    v68[1] = 0LL;
    v62 = 0LL;
    *(_QWORD *)(v6 + 8) = 0xFFFFFFFF00000000uLL;
    *(_DWORD *)(v6 + 16) = 0;
    v70 = 0LL;
    *(_QWORD *)v6 = 0LL;
    v68[0] = 0LL;
    v69 = 0LL;
    if ( (__int128 *)(v6 + 24) != &v67 )
    {
      v11 = (char *)*v10;
      if ( *v10 )
      {
        v12 = (*(_QWORD *)(v6 + 40) - (_QWORD)v11) & 0xFFFFFFFFFFFFFFE0uLL;
        if ( v12 >= 0x1000 )
        {
          v13 = (char *)*((_QWORD *)v11 - 1);
          v12 += 39LL;
          v14 = (_BYTE *)(v11 - v13);
          if ( (unsigned __int64)(v14 - 8) > 0x1F )
            goto LABEL_21;
          v11 = v13;
        }
        operator delete(v11, (const struct std::nothrow_t *)v12);
      }
      *v10 = 0LL;
      *(_QWORD *)(v6 + 32) = 0LL;
      *(_QWORD *)(v6 + 40) = 0LL;
    }
    if ( (_OWORD *)(v6 + 48) != (_OWORD *)((char *)v68 + 8) )
    {
      std::vector<std::wstring_view>::_Tidy(v6 + 48);
      *(_QWORD *)(v6 + 48) = 0LL;
      *(_QWORD *)(v6 + 56) = 0LL;
      *(_QWORD *)(v6 + 64) = 0LL;
    }
    v15 = v6 + 72;
    if ( (__int128 *)v15 == &v69 )
    {
LABEL_18:
      std::vector<std::wstring_view>::_Tidy((__int64)v68 + 8);
      v14 = (_BYTE *)v67;
      if ( !(_QWORD)v67 )
        goto LABEL_23;
      v12 = (*(_QWORD *)&v68[0] - v67) & 0xFFFFFFFFFFFFFFE0uLL;
      if ( v12 < 0x1000 )
        goto LABEL_22;
      v14 = *(_BYTE **)(v67 - 8);
      v12 += 39LL;
      if ( (unsigned __int64)(v67 - (_QWORD)v14 - 8) <= 0x1F )
        goto LABEL_22;
      goto LABEL_21;
    }
    v16 = *(void **)v15;
    if ( !*(_QWORD *)v15 )
    {
LABEL_17:
      *(_QWORD *)v15 = 0LL;
      *(_QWORD *)(v15 + 8) = 0LL;
      *(_QWORD *)(v15 + 16) = 0LL;
      goto LABEL_18;
    }
    v12 = 56 * ((*(_QWORD *)(v15 + 16) - (_QWORD)v16) / 56LL);
    if ( v12 < 0x1000 )
    {
LABEL_16:
      operator delete(v16, (const struct std::nothrow_t *)v12);
      goto LABEL_17;
    }
    v14 = (_BYTE *)*((_QWORD *)v16 - 1);
    v12 += 39LL;
    if ( (unsigned __int64)((_BYTE *)v16 - v14 - 8) <= 0x1F )
    {
      v16 = (void *)*((_QWORD *)v16 - 1);
      goto LABEL_16;
    }
LABEL_21:
    _o__invalid_parameter_noinfo_noreturn(v14, v12);
    __debugbreak();
LABEL_22:
    operator delete(v14, (const struct std::nothrow_t *)v12);
  }
LABEL_23:
  *(_QWORD *)(a1 + 328) = a3;
  v58[0] = 0LL;
  v58[1] = 0LL;
  *(_OWORD *)(a1 + 336) = 0u;
  v17 = *(_QWORD *)(a1 + 392);
  *(_QWORD *)(a1 + 392) = 0LL;
  if ( v17 )
  {
    std::wstring::_Tidy_deallocate((char **)(v17 + 120));
    v18 = *(std::_Ref_count_base **)(v17 + 112);
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    std::wstring::_Tidy_deallocate((char **)(v17 + 64));
    std::wstring::_Tidy_deallocate((char **)(v17 + 32));
    std::wstring::_Tidy_deallocate((char **)v17);
    operator delete((void *)v17, (const struct std::nothrow_t *)0x98);
  }
  v19 = *(char ***)(a1 + 40);
  v58[0] = (__int64)v19;
  LODWORD(v58[1]) = 0;
  v57[0] = (__int64)L"a";
  v57[1] = 1LL;
  JsonBuilder::AddValue(v19, v59, 0, (__int64)v58, (char **)v57, 0xFFu, 0, 0LL);
  v57[0] = (__int64)L"ext";
  v57[1] = 3LL;
  *(_OWORD *)(a1 + 104) = *(_OWORD *)v59;
  JsonBuilder::AddValue(v19, v59, 0, a1 + 104, (char **)v57, 0xFFu, 0, 0LL);
  v57[0] = (__int64)L"utc";
  v57[1] = 3LL;
  *(_OWORD *)(a1 + 120) = *(_OWORD *)v59;
  JsonBuilder::AddValue(v19, v59, 0, a1 + 120, (char **)v57, 0xFFu, 0, 0LL);
  v57[0] = (__int64)v19;
  LODWORD(v57[1]) = 0;
  *(_OWORD *)(a1 + 136) = *(_OWORD *)v59;
  v20 = *(_OWORD *)v57;
  LODWORD(v57[1]) = 0;
  v57[0] = (__int64)v19;
  *(_OWORD *)(a1 + 152) = v20;
  v21 = *(_OWORD *)v57;
  LODWORD(v57[1]) = 0;
  v57[0] = (__int64)v19;
  *(_OWORD *)(a1 + 168) = v21;
  v22 = *(_OWORD *)v57;
  LODWORD(v57[1]) = 0;
  v57[0] = (__int64)v19;
  *(_OWORD *)(a1 + 184) = v22;
  v23 = *(_OWORD *)v57;
  LODWORD(v57[1]) = 0;
  v57[0] = (__int64)v19;
  *(_OWORD *)(a1 + 216) = v23;
  *(_OWORD *)(a1 + 232) = *(_OWORD *)v57;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    v57[1] = 7LL;
    v57[0] = (__int64)L"privacy";
    JsonBuilder::AddValue(v19, v59, 0, a1 + 120, (char **)v57, 0xFFu, 0, 0LL);
    *(_OWORD *)(a1 + 248) = *(_OWORD *)v59;
  }
  if ( Microsoft::Diagnostics::LifetimeManager::ShouldUploadToOneCollector((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    v26 = &Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
    if ( !byte_180394F81 )
      v26 = &Microsoft::Diagnostics::LifetimeManager::k_csVer3_0String;
    v25 = *(_OWORD *)v26;
  }
  else
  {
    v25 = *(_OWORD *)&Microsoft::Diagnostics::LifetimeManager::k_csVer2_1String;
  }
  *(_OWORD *)v57 = v25;
  v58[0] = (__int64)L"ver";
  v58[1] = 3LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    v59,
    v19,
    v24,
    a1 + 104,
    (__int64)v58,
    (char **)v57);
  ShouldUploadToOneCollector = Microsoft::Diagnostics::LifetimeManager::ShouldUploadToOneCollector((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  *(_BYTE *)(a1 + 324) = ShouldUploadToOneCollector;
  if ( ShouldUploadToOneCollector )
  {
    v57[0] = (__int64)L"metadata";
    v57[1] = 8LL;
    JsonBuilder::AddValue(v19, v59, 0, a1 + 120, (char **)v57, 0xFFu, 0, 0LL);
    v29 = *(_OWORD *)v59;
    v57[0] = *(_QWORD *)(a1 + 40);
    *(_OWORD *)(a1 + 216) = *(_OWORD *)v59;
    LODWORD(v57[1]) = 0;
    Src[0] = v29;
    v72 = 256;
    v73 = 0;
    Src[1] = *(_OWORD *)v57;
    std::stack<UtcJsonEtwReader::SchemaContext>::push((_QWORD *)(a1 + 264), (__int64)Src);
  }
  if ( (unsigned int)TraceLogging::IsTraceLoggingEvent((TraceLogging *)a3, v28) )
  {
    v30 = *(_QWORD *)(a4 + 8);
    v31 = v60;
    v57[0] = (__int64)L"name";
    v57[1] = 4LL;
    v32 = (char *)JsonPushBackReserve((unsigned int *)v19, a1 + 104, (char **)v57, v60[1] + 1 + v30);
    memcpy_0(v32, *(const void **)a4, 2LL * *(_QWORD *)(a4 + 8));
    v33 = *(_QWORD *)(a4 + 8);
    *(_WORD *)&v32[2 * v33] = 46;
    v34 = (_WORD *)*v31;
    v35 = 2LL * v31[1];
    v36 = &v32[2 * v33 + 2];
  }
  else
  {
    v37 = utl::_ToCharsU64<utl::to_wchars_result,wchar_t>(
            v59,
            (unsigned __int64)Src,
            (unsigned __int64)v74,
            *(unsigned __int16 *)(a3 + 40));
    v38 = *(unsigned __int8 *)(a3 + 42);
    v39 = (__int64)(*(_QWORD *)v37 - (_QWORD)Src) >> 1;
    v40 = (unsigned int)v39;
    *(_WORD *)((char *)Src + v40 * 2) = 0;
    v41 = *utl::_ToCharsU64<utl::to_wchars_result,wchar_t>(v57, (unsigned __int64)v75, (unsigned __int64)v76, v38);
    v57[0] = (__int64)L"name";
    v57[1] = 4LL;
    v42 = (unsigned int)((__int64)(v41 - (_QWORD)v75) >> 1);
    v43 = 2 * v42;
    v75[v42] = 0;
    v44 = (_WORD *)JsonPushBackReserve((unsigned int *)v19, a1 + 104, (char **)v57, (int)v42 + (int)v39 + 38);
    tlx::guid_to_string_upper<wchar_t>(v44, (unsigned __int8 *)(a3 + 24));
    v44[36] = 46;
    v44 += 37;
    memcpy_0(v44, Src, v40 * 2);
    v44[v40] = 95;
    v34 = v75;
    v36 = (char *)&v44[v40 + 1];
    v35 = v43;
  }
  memcpy_0(v36, v34, v35);
  v60 = *(_QWORD **)(a1 + 48);
  v57[1] = 4LL;
  v57[0] = (__int64)L"time";
  JsonBuilder::AddValue(v19, v59, 0, a1 + 104, (char **)v57, 0xFAu, 8u, (char *)&v60);
  v48 = a6;
  if ( (a6 & 0x2000000) == 0 )
  {
    if ( *(_DWORD *)(a3 + 64) || *(_DWORD *)(a3 + 68) || *(_DWORD *)(a3 + 72) || *(_DWORD *)(a3 + 76) )
    {
      if ( (a6 & 0x4000000) != 0 )
      {
        v57[0] = 16LL;
        v57[1] = a3 + 64;
        if ( a3 == -64 )
          goto LABEL_62;
        v58[0] = (__int64)L"aId";
        v58[1] = 3LL;
        *(_OWORD *)v59 = *(_OWORD *)v57;
        v49 = UtcJsonEtwReader::ComputeHash(a1, (__m128i *)v59, 0);
        JsonPushBackPrintf(*(unsigned int **)(a1 + 40), a1 + 136, (char **)v58, L"%I64u", v49);
      }
      else
      {
        v57[0] = (__int64)L"aId";
        v57[1] = 3LL;
        JsonBuilder::AddValue(v19, v59, 0, a1 + 136, (char **)v57, 0xFBu, 0x10u, (char *)(a3 + 64));
      }
      v48 = a6;
    }
    v47 = *(unsigned __int16 *)(a3 + 84);
    v46 = 0LL;
    if ( !*(_WORD *)(a3 + 84) )
      goto LABEL_59;
    v50 = *(_QWORD *)(a3 + 88);
    while ( *(_WORD *)(v50 + 16LL * (unsigned int)v46 + 2) != 1 || *(_WORD *)(v50 + 16LL * (unsigned int)v46 + 6) != 16 )
    {
      v46 = (gsl::details *)(unsigned int)((_DWORD)v46 + 1);
      if ( (_DWORD)v46 == (_DWORD)v47 )
        goto LABEL_59;
    }
    v45 = 2LL * (unsigned int)v46;
    v51 = *(_QWORD *)(v50 + 16LL * (unsigned int)v46 + 8);
    if ( (v48 & 0x4000000) == 0 )
    {
      v56 = *(char **)(v50 + 16LL * (unsigned int)v46 + 8);
      v57[0] = (__int64)L"raId";
      v57[1] = 4LL;
      JsonBuilder::AddValue(v19, v59, 0, a1 + 136, (char **)v57, 0xFBu, 0x10u, v56);
      goto LABEL_59;
    }
    v57[0] = 16LL;
    v57[1] = v51;
    if ( v51 )
    {
      v58[0] = (__int64)L"raId";
      v58[1] = 4LL;
      *(_OWORD *)v59 = *(_OWORD *)v57;
      v52 = UtcJsonEtwReader::ComputeHash(a1, (__m128i *)v59, 0);
      JsonPushBackPrintf(*(unsigned int **)(a1 + 40), a1 + 136, (char **)v58, L"%I64u", v52);
      goto LABEL_59;
    }
LABEL_62:
    gsl::details::terminate(v46, v45, v47);
    JUMPOUT(0x180236751LL);
  }
LABEL_59:
  v53 = (char *)(a3 + 45);
  if ( *v53 )
  {
    v57[0] = (__int64)L"op";
    v57[1] = 2LL;
    JsonBuilder::AddValue(v19, v59, 0, a1 + 136, (char **)v57, 0xF6u, 1u, v53);
  }
  v58[0] = (__int64)L"data";
  v57[0] = (__int64)v19;
  LODWORD(v57[1]) = 0;
  v58[1] = 4LL;
  *(_OWORD *)v59 = *(_OWORD *)v57;
  JsonBuilder::AddValue(v19, v57, 0, (__int64)v59, (char **)v58, 0xFFu, 0, 0LL);
  v54 = *(_OWORD *)v57;
  result = v61;
  *(_OWORD *)(a1 + 200) = *(_OWORD *)v57;
  *result = v54;
  return result;
}
