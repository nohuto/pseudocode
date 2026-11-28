/*
 * XREFs of ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802387D8
 * Callers:
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012034C (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035C70 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180036EC0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180068270 (-GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800FBE10 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerInst::InitializeJsonState(
        Microsoft::Diagnostics::TimeTriggerInst *this)
{
  char **v1; // rdi
  __m128i *CommonSchemaVersionString; // rax
  __m128i v4; // xmm0
  __int64 v5; // r8
  __m128i *FullyQualifiedName; // rax
  __m128i v7; // xmm0
  __int64 v8; // r8
  int v9[4]; // [rsp+48h] [rbp-9h] BYREF
  __int128 v10; // [rsp+58h] [rbp+7h] BYREF
  __int64 v11[2]; // [rsp+68h] [rbp+17h] BYREF
  __int128 v12; // [rsp+78h] [rbp+27h] BYREF
  __int128 v13; // [rsp+88h] [rbp+37h] BYREF
  __int64 Src; // [rsp+B8h] [rbp+67h] BYREF

  v1 = (char **)((char *)this + 8);
  v9[2] = 0;
  *(_QWORD *)&v10 = L"a";
  *(_QWORD *)v9 = (char *)this + 8;
  *(_OWORD *)v11 = *(_OWORD *)v9;
  *((_QWORD *)&v10 + 1) = 1LL;
  JsonBuilder::AddValue((char **)this + 1, v9, 0, (__int64)v11, (char **)&v10, 0xFFu, 0, 0LL);
  CommonSchemaVersionString = (__m128i *)Microsoft::Diagnostics::LifetimeManager::GetCommonSchemaVersionString((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v11[1] = 3LL;
  v4 = *CommonSchemaVersionString;
  v11[0] = (__int64)L"ver";
  *(_QWORD *)&v10 = v4.m128i_i64[0];
  *((_QWORD *)&v10 + 1) = _mm_srli_si128(v4, 8).m128i_u64[0];
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v13,
    v1,
    v5,
    (__int64)v9,
    (__int64)v11,
    (char **)&v10);
  FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, &v13);
  *((_QWORD *)&v10 + 1) = 4LL;
  v7 = *FullyQualifiedName;
  *(_QWORD *)&v10 = L"name";
  v11[0] = v7.m128i_i64[0];
  v11[1] = _mm_srli_si128(v7, 8).m128i_u64[0];
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v12,
    v1,
    v8,
    (__int64)v9,
    (__int64)&v10,
    (char **)v11);
  v11[1] = 4LL;
  v11[0] = (__int64)L"time";
  JsonBuilder::AddValue(v1, &v13, 0, (__int64)v9, (char **)v11, 0xFAu, 8u, (char *)this + 256);
  v11[0] = (__int64)L"ext";
  v11[1] = 3LL;
  JsonBuilder::AddValue(v1, &v10, 0, (__int64)v9, (char **)v11, 0xFFu, 0, 0LL);
  v11[0] = (__int64)L"utc";
  v11[1] = 3LL;
  JsonBuilder::AddValue(v1, &v13, 0, (__int64)&v10, (char **)v11, 0xFFu, 0, 0LL);
  LODWORD(v11[1]) = 0;
  v11[0] = (__int64)v1;
  *(_QWORD *)&v10 = L"data";
  *((_QWORD *)&v10 + 1) = 4LL;
  JsonBuilder::AddValue(v1, v9, 0, (__int64)v11, (char **)&v10, 0xFFu, 0, 0LL);
  Src = *((_QWORD *)this + 116);
  v11[1] = 10LL;
  v11[0] = (__int64)L"durationms";
  JsonBuilder::AddValue(v1, &v13, 0, (__int64)v9, (char **)v11, 0xF6u, 8u, (char *)&Src);
  LOBYTE(Src) = *((_BYTE *)this + 912);
  v11[1] = 16LL;
  v11[0] = (__int64)L"allowscoalescing";
  JsonBuilder::AddValue(v1, &v13, 0, (__int64)v9, (char **)v11, 0xF9u, 1u, (char *)&Src);
}
