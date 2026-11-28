/*
 * XREFs of ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180236594
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18001D4B0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180036EC0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?LookupProcessKey@UtcJsonEtwReader@@AEAA?AUProcessKey@@W4_TDH_IN_TYPE@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18003DF70 (-LookupProcessKey@UtcJsonEtwReader@@AEAA-AUProcessKey@@W4_TDH_IN_TYPE@@V-$span@$$CBW4byte@gsl@@$.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     EndsWith @ 0x18010FB00 (EndsWith.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x18011598C (-substr@-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801208C0 (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18012757C (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180166BDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18023428C (-GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV-$shared_ptr@$$CBUAppData@Diagnostics@Micro.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1802344A8 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall UtcJsonEtwReader::UtcReplace(__int64 a1, __int64 a2, __m128i *a3)
{
  std::_Ref_count_base *v6; // r14
  __int64 v7; // r15
  __m128i v8; // xmm1
  char v9; // si
  __int64 v10; // r8
  char **v11; // rax
  std::_Ref_count_base *v12[2]; // [rsp+40h] [rbp-39h] BYREF
  __m128i v13; // [rsp+50h] [rbp-29h] BYREF
  struct _GUID v14; // [rsp+60h] [rbp-19h] BYREF
  __int128 v15; // [rsp+70h] [rbp-9h] BYREF
  char *v16[2]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v17; // [rsp+90h] [rbp+17h]
  unsigned __int64 v18; // [rsp+98h] [rbp+1Fh]

  v13 = *a3;
  UtcJsonEtwReader::LookupProcessKey(a1, (__int64)&v15, *(unsigned __int16 *)(a2 + 44), (__int64)&v13);
  v6 = 0LL;
  v7 = 0LL;
  if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
  {
    v8 = *a3;
    v12[0] = (std::_Ref_count_base *)_mm_srli_si128(*a3, 8).m128i_u64[0];
    v12[1] = (std::_Ref_count_base *)(v8.m128i_i64[0] / 2);
    v7 = v8.m128i_i64[0] / 2;
    v6 = v12[0];
  }
  if ( !*(_DWORD *)(a1 + 36) )
  {
    utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
      (__int64 *)(a2 + 16),
      &v14,
      0xBuLL,
      0xFFFFFFFFFFFFFFFFuLL);
    v9 = 0;
    v12[0] = (std::_Ref_count_base *)L"_FromEventData";
    v12[1] = (std::_Ref_count_base *)14;
    if ( EndsWith(&v14, (__int64)v12) )
    {
      v9 = 1;
      v14 = *(struct _GUID *)utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
                               (__int64 *)&v14,
                               &v13,
                               0LL,
                               *(_QWORD *)v14.Data4 - 14LL);
    }
    *(_OWORD *)v12 = 0LL;
    v13.m128i_i64[0] = (__int64)v6;
    v13.m128i_i64[1] = v7;
    UtcJsonEtwReader::LookupUtcMetadataFieldValue(a1, v16, (__int64)&v15, &v14, v9, (__int64)&v13, a2, v12);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
      UtcJsonEtwReader::GetPartCAppPublisherInfo(a1, (char **)v12, (__int128 *)&v14);
    if ( v17 )
    {
      if ( *(_DWORD *)(a1 + 308) )
      {
        v15 = *(_OWORD *)gslp::container_to_bytes<std::wstring>(v13.m128i_i64, (__int64)v16, v10);
        UtcJsonEtwReader::PushBackPartCHash(a1, a2, (char **)&v14, &v15);
      }
      else
      {
        v11 = v16;
        if ( v18 >= 8 )
          v11 = (char **)v16[0];
        v13.m128i_i64[0] = (__int64)v11;
        v13.m128i_i64[1] = v17;
        JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
          &v15,
          *(_DWORD **)(a1 + 40),
          v10,
          a2,
          (__int64)&v14,
          (char **)&v13);
      }
    }
    std::wstring::_Tidy_deallocate(v16);
    if ( v12[1] )
      std::_Ref_count_base::_Decref(v12[1]);
  }
}
