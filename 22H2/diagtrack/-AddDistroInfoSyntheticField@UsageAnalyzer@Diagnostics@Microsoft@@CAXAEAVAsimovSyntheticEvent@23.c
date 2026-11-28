/*
 * XREFs of ?AddDistroInfoSyntheticField@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$SimpleDistroInfo@_K@23@@Z @ 0x18025A218
 * Callers:
 *     ?LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18025B438 (-LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800A9974 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x1800A9D04 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     sqrt @ 0x18014A478 (sqrt.c)
 *     ??$AddField@M@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBM@Z @ 0x180256A40 (--$AddField@M@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?GetVariance@?$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAANXZ @ 0x18025A964 (-GetVariance@-$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAANXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UsageAnalyzer::AddDistroInfoSyntheticField(
        __int64 a1,
        __m128i *a2,
        double *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  float v7; // xmm0_4
  double Variance; // xmm0_8
  double v9; // xmm0_8
  float v10; // xmm1_4
  double v11; // rax
  __int64 result; // rax
  __m128i v13; // [rsp+30h] [rbp-50h] BYREF
  __m128i v14[4]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+90h] [rbp+10h] BYREF

  v13 = *a2;
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(a1, v14, a1 + 1016, &v13, 0);
  if ( *(_QWORD *)a3 )
    v5 = *((_QWORD *)a3 + 1);
  else
    v5 = 0LL;
  v13.m128i_i64[1] = 3LL;
  v15 = v5;
  v13.m128i_i64[0] = (__int64)L"Min";
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    a1,
    (__int128 *)v14[0].m128i_i8,
    &v13,
    (char *)&v15);
  v6 = *((_QWORD *)a3 + 2);
  v13.m128i_i64[1] = 3LL;
  v15 = v6;
  v13.m128i_i64[0] = (__int64)L"Max";
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    a1,
    (__int128 *)v14[0].m128i_i8,
    &v13,
    (char *)&v15);
  v7 = a3[3];
  v13.m128i_i64[0] = (__int64)L"Mean";
  v13.m128i_i64[1] = 4LL;
  *(float *)&v15 = v7;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<float>(a1, (__int64)v14, &v13, (char *)&v15);
  Variance = Microsoft::Diagnostics::SimpleDistroInfo<unsigned __int64>::GetVariance(a3);
  v9 = sqrt(Variance);
  v13.m128i_i64[1] = 2LL;
  v13.m128i_i64[0] = (__int64)L"Sd";
  v10 = v9;
  *(float *)&v15 = v10;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<float>(a1, (__int64)v14, &v13, (char *)&v15);
  v11 = *a3;
  v13.m128i_i64[1] = 5LL;
  v15 = *(_QWORD *)&v11;
  v13.m128i_i64[0] = (__int64)L"Count";
  result = Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
             a1,
             (__int128 *)v14[0].m128i_i8,
             &v13,
             (char *)&v15);
  *a3 = 0.0;
  a3[1] = NAN;
  a3[2] = 0.0;
  a3[3] = 0.0;
  a3[4] = 0.0;
  return result;
}
