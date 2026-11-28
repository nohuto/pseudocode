/*
 * XREFs of ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800A0454
 * Callers:
 *     ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A02C4 (-LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001DB64 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x180053618 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180053630 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800A1624 (--0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A1728 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A1A88 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x1800A7B38 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800A7C4C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180177E24 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn(char a1)
{
  __int64 v1; // rbx
  _DWORD *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r9
  const char *v5; // r9
  bool IsSampledIn; // bl
  std::_Ref_count_base *v8[2]; // [rsp+30h] [rbp-D0h] BYREF
  double v9[4]; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v10; // [rsp+60h] [rbp-A0h] BYREF
  char *v11[4]; // [rsp+70h] [rbp-90h] BYREF
  char *v12[4]; // [rsp+90h] [rbp-70h] BYREF
  char *v13[4]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v14[544]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v15[312]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _BYTE v16[80]; // [rsp+428h] [rbp+328h] BYREF
  __int64 v17; // [rsp+478h] [rbp+378h]
  wil::details::in1diag3 *retaddr; // [rsp+4E8h] [rbp+3E8h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392D00, 0LL, 0LL) )
    return 0;
  if ( a1 == 1 )
  {
    v1 = 0x200000000000LL;
    goto LABEL_5;
  }
  if ( a1 != 2 )
  {
    if ( a1 == 3 )
    {
      v1 = 0x800000000000LL;
      goto LABEL_5;
    }
    return 0;
  }
  v1 = 0x400000000000LL;
LABEL_5:
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v14);
  v10 = s_microsoftTelemetryGroupId;
  std::wstring::wstring(v11, (__m128i *)&off_1802DA968);
  v12[2] = 0LL;
  v12[3] = (char *)7;
  LOWORD(v12[0]) = 0;
  v13[2] = 0LL;
  v13[3] = (char *)7;
  LOWORD(v13[0]) = 0;
  v2 = operator new(0x80uLL);
  v2[2] = 1;
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
  Microsoft::Diagnostics::ProviderGroupInfo::ProviderGroupInfo(v2 + 4, &v10);
  *(_OWORD *)v8 = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    v8,
    v3,
    v4);
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v15, v8);
  if ( v8[1] )
    std::_Ref_count_base::_Decref(v8[1]);
  std::wstring::_Tidy_deallocate(v13);
  std::wstring::_Tidy_deallocate(v12);
  std::wstring::_Tidy_deallocate(v11);
  v17 = v1;
  if ( (__int16)dword_180392E5E == 1 )
  {
    Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
      (RTL_SRWLOCK *)xmmword_180392D00,
      (__int64)v9,
      (__int64)v14,
      0,
      0);
  }
  else
  {
    if ( (__int16)dword_180392E5E != 2 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6EA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        v5);
      __debugbreak();
    }
    LOBYTE(v5) = 0;
    Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings(xmmword_180392DE0, v9, v14, v5, 0);
  }
  IsSampledIn = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v9[0]);
  Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v16);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v14);
  return IsSampledIn;
}
