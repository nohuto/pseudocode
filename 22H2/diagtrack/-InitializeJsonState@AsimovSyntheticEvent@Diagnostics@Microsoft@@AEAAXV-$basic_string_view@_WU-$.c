/*
 * XREFs of ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18022871C
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800A72A0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035C70 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180036EC0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180068270 (-GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@.c)
 *     ?ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800682B8 (-ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180166BDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::InitializeJsonState(
        __int64 a1,
        __m128i *a2,
        __int64 a3)
{
  char **v3; // rsi
  __m128i *CommonSchemaVersionString; // rax
  __m128i v7; // xmm0
  __int64 v8; // r8
  __m128i v9; // xmm0
  __int64 v10; // r8
  _OWORD *result; // rax
  __int128 v12; // xmm2
  __int128 v13; // xmm0
  __int64 v14[2]; // [rsp+48h] [rbp-59h] BYREF
  __int64 v15[2]; // [rsp+58h] [rbp-49h] BYREF
  int v16[4]; // [rsp+68h] [rbp-39h] BYREF
  __int128 v17; // [rsp+78h] [rbp-29h] BYREF
  __int64 v18; // [rsp+C8h] [rbp+27h]
  __int64 Src; // [rsp+118h] [rbp+77h] BYREF

  Src = a3;
  v3 = (char **)(a1 + 8);
  v14[1] = 1LL;
  v15[0] = a1 + 8;
  LODWORD(v15[1]) = 0;
  v14[0] = (__int64)L"a";
  JsonBuilder::AddValue((char **)(a1 + 8), v16, 0, (__int64)v15, (char **)v14, 0xFFu, 0, 0LL);
  CommonSchemaVersionString = (__m128i *)Microsoft::Diagnostics::LifetimeManager::GetCommonSchemaVersionString((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v15[1] = 3LL;
  v7 = *CommonSchemaVersionString;
  v15[0] = (__int64)L"ver";
  v14[0] = v7.m128i_i64[0];
  v14[1] = _mm_srli_si128(v7, 8).m128i_u64[0];
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v17,
    v3,
    v8,
    (__int64)v16,
    (__int64)v15,
    (char **)v14);
  v9 = *a2;
  v15[0] = (__int64)L"name";
  v14[0] = v9.m128i_i64[0];
  v14[1] = _mm_srli_si128(v9, 8).m128i_u64[0];
  v15[1] = 4LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v17,
    v3,
    v10,
    (__int64)v16,
    (__int64)v15,
    (char **)v14);
  v14[1] = 4LL;
  v14[0] = (__int64)L"time";
  JsonBuilder::AddValue(v3, &v17, 0, (__int64)v16, (char **)v14, 0xFAu, 8u, (char *)&Src);
  v14[0] = (__int64)L"ext";
  v14[1] = 3LL;
  JsonBuilder::AddValue(v3, v15, 0, (__int64)v16, (char **)v14, 0xFFu, 0, 0LL);
  v14[0] = (__int64)L"utc";
  v14[1] = 3LL;
  JsonBuilder::AddValue(v3, &v17, 0, (__int64)v15, (char **)v14, 0xFFu, 0, 0LL);
  if ( Microsoft::Diagnostics::LifetimeManager::ShouldUploadToOneCollector((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    v14[0] = (__int64)L"metadata";
    v14[1] = 8LL;
    JsonBuilder::AddValue(v3, v16, 0, (__int64)v15, (char **)v14, 0xFFu, 0, 0LL);
    *(_OWORD *)(a1 + 984) = *(_OWORD *)v16;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    v14[0] = (__int64)L"privacy";
    v14[1] = 7LL;
    JsonBuilder::AddValue(v3, v16, 0, (__int64)v15, (char **)v14, 0xFFu, 0, 0LL);
    *(_OWORD *)(a1 + 1000) = *(_OWORD *)v16;
  }
  v14[0] = (__int64)v3;
  LODWORD(v14[1]) = 0;
  v15[0] = (__int64)L"data";
  v15[1] = 4LL;
  result = JsonBuilder::AddValue(v3, v16, 0, (__int64)v14, (char **)v15, 0xFFu, 0, 0LL);
  v12 = *(_OWORD *)(a1 + 984);
  v14[0] = (__int64)v3;
  *(_OWORD *)(a1 + 1016) = *(_OWORD *)v16;
  LODWORD(v14[1]) = 0;
  v13 = *(_OWORD *)v14;
  LOWORD(v18) = 256;
  *(_OWORD *)(a1 + 1032) = v12;
  *(_OWORD *)(a1 + 1048) = v13;
  *(_QWORD *)(a1 + 1064) = v18;
  return result;
}
