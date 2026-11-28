/*
 * XREFs of ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18025DB48
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017BAC4 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18025B484 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061650 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A2840 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800A46E8 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_501636409@@@details@wil@@QEAA_NXZ @ 0x18017D8DC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_501636409@@@details@wil@@QEAA_NXZ.c)
 *     ??4?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18025BD88 (--4-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::RearmLogStatsToSyntheticTimer(PTP_TIMER *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  int v8; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME pftDueTime; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B0h] BYREF
  char v11; // [rsp+58h] [rbp-A8h]
  __int128 v12; // [rsp+60h] [rbp-A0h]
  __int128 v13; // [rsp+70h] [rbp-90h]
  _BYTE v14[16]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v15; // [rsp+90h] [rbp-70h] BYREF
  __int128 v16; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v17; // [rsp+B0h] [rbp-50h] BYREF
  char *v18[28]; // [rsp+C0h] [rbp-40h] BYREF

  v10 = 0LL;
  v11 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_501636409>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_501636409>::GetImpl'::`2'::impl)
    || (v2 = std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
               (__int64)v14,
               (struct _Mtx_internal_imp_t *)(this + 21)),
        std::unique_lock<std::recursive_mutex>::operator=((__int64)&v10, v2),
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v14),
        !*((_BYTE *)this + 1272)) )
  {
    if ( (dword_180394E68 & 8) != 0 )
    {
      *(_QWORD *)&v12 = L"UsageAnalyzerTimer_LogStatsToSynthetic";
      *((_QWORD *)&v12 + 1) = 38LL;
      v15 = v12;
      *(_QWORD *)&v13 = L"Timer_LogStatsToSynthetic";
      *((_QWORD *)&v13 + 1) = 25LL;
      v16 = v13;
      v17 = *(_OWORD *)&off_1802DF0F8;
      v8 = 14400000;
      v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
             (__int64)v18,
             &v8,
             &v17,
             &v16,
             &v15,
             0,
             0);
      v4 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v3);
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v18, v5, v6, v7);
      if ( (_DWORD)v4 )
      {
        pftDueTime = (_FILETIME)(-10000 * v4);
        SetThreadpoolTimer(this[31], &pftDueTime, 0, 0x2710u);
      }
    }
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v10);
}
