/*
 * XREFs of ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18025B484
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017818C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18002E270 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Buy_raw@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@@2@@std@@AEAAX_K@Z @ 0x18003F2BC (-_Buy_raw@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU_.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061650 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180099C88 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A2840 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800A4DBC (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800F2588 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??0ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180122AEC (--0ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x18019BB0C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E2310 (--0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1801E2B34 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ??0AggregatedAsimovData@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025B3A8 (--0AggregatedAsimovData@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ReportScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025B428 (--0ReportScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18025DB48 (-RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18025DED4 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=21
Microsoft::Diagnostics::UsageAnalyzer *__fastcall Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rax
  _QWORD *v4; // r15
  __int64 v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v13; // r9
  _TP_TIMER *v14; // rax
  const char *v15; // r9
  _TP_TIMER *v16; // rax
  const char *v17; // r9
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // rdx
  __int64 v24; // r8
  _FILETIME pftDueTime[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v27; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v28; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::UsageAnalyzer *v29; // [rsp+60h] [rbp-A0h]
  char *v30[28]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v29 = this;
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::ProcessStateEventBasedMetadata(this);
  *v2 = &Microsoft::Diagnostics::UsageAnalyzer::`vftable'{for `Microsoft::Diagnostics::ProcessStateEventBasedMetadata'};
  v2[20] = &Microsoft::Diagnostics::UsageAnalyzer::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(v2 + 21));
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 2 * GetTickCount64();
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 280));
  Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats::ScenarioStats((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 360));
  *((_QWORD *)this + 51) = 0LL;
  *((_BYTE *)this + 416) = 0;
  *((_QWORD *)this + 53) = GetTickCount64();
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 432));
  pftDueTime[0] = (_FILETIME)((char *)this + 512);
  *((_DWORD *)this + 128) = 0;
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 66) = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
  *v3 = v3;
  v3[1] = v3;
  *((_QWORD *)this + 65) = v3;
  v4 = v3;
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 68) = 0LL;
  *((_QWORD *)this + 69) = 0LL;
  v5 = 16LL;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,unsigned __int64>>>>>::_Buy_raw(
    (__int64 *)this + 67,
    0x10uLL);
  v6 = (_QWORD *)*((_QWORD *)this + 67);
  do
  {
    *v6++ = v4;
    --v5;
  }
  while ( v5 );
  *((_QWORD *)this + 68) = v6;
  *((_QWORD *)this + 70) = 7LL;
  *((_QWORD *)this + 71) = 8LL;
  *((_DWORD *)this + 128) = 1065353216;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 576));
  Microsoft::Diagnostics::UsageAnalyzer::AggregatedAsimovData::AggregatedAsimovData((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 656));
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 688));
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioStats::ReportScenarioStats((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 768));
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 808));
  *((_QWORD *)this + 111) = 0LL;
  *((_QWORD *)this + 112) = 0LL;
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *((_QWORD *)this + 111) = v7;
  pftDueTime[0] = (_FILETIME)L"PersistInprocInfo";
  pftDueTime[1] = (_FILETIME)17LL;
  v27 = *(__m128i *)&pftDueTime[0].dwLowDateTime;
  v28 = *(__m128i *)&off_1802DF0F8;
  pftDueTime[0].dwLowDateTime = 0;
  v8 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
         (__int64)v30,
         (int *)pftDueTime,
         &v28,
         &v27,
         0);
  *((_DWORD *)this + 226) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v8);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v30, v9, v10, v11);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 912));
  *((_QWORD *)this + 124) = 0LL;
  *((_QWORD *)this + 125) = 0LL;
  *((_QWORD *)this + 126) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 1016));
  *((_QWORD *)this + 137) = 0LL;
  *((_QWORD *)this + 138) = -1LL;
  *((_QWORD *)this + 139) = 0LL;
  *((_QWORD *)this + 140) = 0LL;
  *((_QWORD *)this + 141) = 0LL;
  *((_QWORD *)this + 142) = 0LL;
  *((_QWORD *)this + 143) = -1LL;
  *((_QWORD *)this + 144) = 0LL;
  *((_QWORD *)this + 145) = 0LL;
  *((_QWORD *)this + 146) = 0LL;
  *((_QWORD *)this + 147) = 0LL;
  *((_QWORD *)this + 148) = -1LL;
  *((_QWORD *)this + 149) = 0LL;
  *((_QWORD *)this + 150) = 0LL;
  *((_QWORD *)this + 151) = 0LL;
  *((_QWORD *)this + 152) = 0LL;
  *((_QWORD *)this + 153) = 0LL;
  *((_QWORD *)this + 154) = 0LL;
  *((_QWORD *)this + 155) = 0LL;
  *((_QWORD *)this + 156) = 0LL;
  *((_QWORD *)this + 157) = 0LL;
  *((_QWORD *)this + 158) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  *((_BYTE *)this + 1272) = 0;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::UsageAnalyzer,{public: void Microsoft::Diagnostics::UsageAnalyzer::ClearReportState(void),0}>,
                      this,
                      0LL);
  if ( !ThreadpoolTimer )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x12,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
      v13);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)this + 32,
    ThreadpoolTimer);
  v14 = CreateThreadpoolTimer(
          (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::UsageAnalyzer,{private: void Microsoft::Diagnostics::UsageAnalyzer::LogStatsToSynthetic(void),0}>,
          this,
          0LL);
  if ( !v14 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x17,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
      v15);
    JUMPOUT(0x18025B940LL);
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)this + 31,
    v14);
  v16 = CreateThreadpoolTimer(
          (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::UsageAnalyzer const,{[thunk]: Microsoft::Diagnostics::UsageAnalyzer::`vcall'{8,{flat}},160}>,
          this,
          0LL);
  if ( !v16 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
      v17);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)this + 33,
    v16);
  pftDueTime[0] = (_FILETIME)L"UsageAnalyzerTimer_DoCaptureState";
  pftDueTime[1] = (_FILETIME)33LL;
  v28 = *(__m128i *)&pftDueTime[0].dwLowDateTime;
  v27 = *(__m128i *)&off_1802DF0F8;
  pftDueTime[0].dwLowDateTime = 0;
  v18 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
          (__int64)v30,
          (int *)pftDueTime,
          &v27,
          &v28,
          0);
  v19 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v18);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v30, v20, v21, v22);
  if ( (_DWORD)v19 )
  {
    pftDueTime[0] = (_FILETIME)(-10000 * v19);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 33), pftDueTime, v19, 0x2710u);
  }
  Microsoft::Diagnostics::UsageAnalyzer::RefreshReportEnabled(this);
  Microsoft::Diagnostics::UsageAnalyzer::RearmLogStatsToSyntheticTimer(this);
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::RegisterForAppStateChangeEvents(this, v23, v24);
  return this;
}
