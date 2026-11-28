/*
 * XREFs of ??$AddField@$$BY06_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY06$$CB_W@Z @ 0x1801E4BC8
 * Callers:
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAUScenarioStorageState@23@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@7@@Z @ 0x1801EB7EC (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180036070 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800A9B20 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800A9B60 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 */

_OWORD *Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t [7]>(__int64 a1, __int64 a2, __m128i *a3, ...)
{
  __m128i v3; // xmm0
  __int128 v4; // xmm1
  _OWORD *result; // rax
  int v9; // r10d
  char *v10[2]; // [rsp+30h] [rbp-30h] BYREF
  int v11[4]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v12; // [rsp+50h] [rbp-10h] BYREF
  _OWORD *v13; // [rsp+88h] [rbp+28h] BYREF
  va_list va; // [rsp+88h] [rbp+28h]
  va_list va1; // [rsp+90h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _OWORD *);
  v3 = *a3;
  v4 = *(_OWORD *)a2;
  v10[0] = (char *)a3->m128i_i64[0];
  v10[1] = (char *)_mm_srli_si128(v3, 8).m128i_u64[0];
  *(_OWORD *)v11 = v4;
  JsonImplementType<wchar_t *>::AddValue(&v12, a1 + 8, 0, (__int64)v11, v10, (char *)L"Loader");
  result = (_OWORD *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
  v13 = result;
  if ( result )
  {
    if ( *(_DWORD *)(a2 + 24) != v9 )
    {
      *(__m128i *)v11 = *a3;
      return Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
               a1,
               &v12,
               a2,
               (__m128i *)v11,
               va);
    }
  }
  return result;
}
