/*
 * XREFs of ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801A3100
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A5264 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18005A9D0 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x180079238 (--$TryLockFor@V-$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NA.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180079910 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800D38E8 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800FB7F0 (-QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?load@_Atomic_ulong@std@@QEBAKW4memory_order@2@@Z @ 0x18010FADC (-load@_Atomic_ulong@std@@QEBAKW4memory_order@2@@Z.c)
 *     ??$SafeUnsignedSubtract@_K@Math@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180113018 (--$SafeUnsignedSubtract@_K@Math@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18011ECE8 (-CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z @ 0x18012A210 (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z.c)
 *     ?load@_Atomic_ullong@std@@QEBA_KW4memory_order@2@@Z @ 0x180139880 (-load@_Atomic_ullong@std@@QEBA_KW4memory_order@2@@Z.c)
 *     ??$?0_JU?$ratio@$00$00@std@@X@?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@QEAA@AEBV?$duration@_JU?$ratio@$00$00@std@@@12@@Z @ 0x18013D8F8 (--$-0_JU-$ratio@$00$00@std@@X@-$duration@_JU-$ratio@$00$0DOI@@std@@@chrono@std@@QEAA@AEBV-$durat.c)
 *     ?LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ @ 0x180141D2C (-LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ.c)
 *     ??$?0HX@?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@QEAA@AEBH@Z @ 0x180146F3C (--$-0HX@-$duration@_JU-$ratio@$00$00@std@@@chrono@std@@QEAA@AEBH@Z.c)
 *     ??0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z @ 0x180146FDC (--0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z.c)
 *     ?GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ @ 0x18014750C (-GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z @ 0x1801A18D8 (--0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z.c)
 *     _lambda_6fcbf9ffbe472dbed9bc29a815edf5ef_::operator() @ 0x1801A239C (_lambda_6fcbf9ffbe472dbed9bc29a815edf5ef_--operator().c)
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x1801A5588 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang(
        Microsoft::Diagnostics::UtcWatchdog *this,
        const struct _EVENT_TRACE_PROPERTIES *a2)
{
  int *AuthorizationInfo; // rax
  Microsoft::Diagnostics::LifetimeManager *v3; // rax
  __int16 *v4; // rax
  _QWORD *v5; // rax
  signed __int64 *v6; // rax
  const char *v7; // r9
  bool v8; // [rsp+30h] [rbp-658h]
  unsigned __int64 v9; // [rsp+38h] [rbp-650h] BYREF
  _WORD v10[2]; // [rsp+40h] [rbp-648h] BYREF
  int v11; // [rsp+44h] [rbp-644h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-640h]
  void *v13; // [rsp+50h] [rbp-638h]
  ULONGLONG UbiTimeMillis; // [rsp+58h] [rbp-630h]
  unsigned __int64 v15; // [rsp+60h] [rbp-628h]
  __int64 v16; // [rsp+68h] [rbp-620h] BYREF
  __int64 v17; // [rsp+70h] [rbp-618h] BYREF
  unsigned __int64 v18; // [rsp+78h] [rbp-610h]
  int v19[4]; // [rsp+80h] [rbp-608h] BYREF
  char *v20; // [rsp+90h] [rbp-5F8h]
  char *v21; // [rsp+98h] [rbp-5F0h]
  unsigned __int64 v22; // [rsp+A0h] [rbp-5E8h]
  char *v23; // [rsp+A8h] [rbp-5E0h]
  char *v24; // [rsp+B0h] [rbp-5D8h]
  char *v25; // [rsp+B8h] [rbp-5D0h]
  ULONGLONG v26; // [rsp+C0h] [rbp-5C8h]
  struct Microsoft::Diagnostics::LifetimeManager *v27; // [rsp+C8h] [rbp-5C0h]
  char *v28; // [rsp+D0h] [rbp-5B8h]
  char *v29; // [rsp+D8h] [rbp-5B0h]
  _WORD *v30; // [rsp+E0h] [rbp-5A8h]
  struct Microsoft::Diagnostics::BlackBox *BlackBox; // [rsp+E8h] [rbp-5A0h]
  ULONGLONG v32; // [rsp+F0h] [rbp-598h]
  char *v33; // [rsp+F8h] [rbp-590h]
  char *v34; // [rsp+100h] [rbp-588h]
  char *v35; // [rsp+108h] [rbp-580h]
  wil::details::in1diag3 *v36; // [rsp+110h] [rbp-578h]
  _BYTE v37[16]; // [rsp+118h] [rbp-570h] BYREF
  _QWORD v38[8]; // [rsp+128h] [rbp-560h] BYREF
  char v39; // [rsp+168h] [rbp-520h] BYREF
  __int64 v40; // [rsp+170h] [rbp-518h] BYREF
  _BYTE v41[40]; // [rsp+178h] [rbp-510h] BYREF
  _CONTEXT ContextRecord; // [rsp+1A0h] [rbp-4E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+688h] [rbp+0h]

  UbiTimeMillis = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
  v20 = (char *)this + 272;
  v15 = std::_Atomic_ullong::load((__int64)this + 272, 5);
  if ( v15 )
    v18 = Microsoft::Diagnostics::Utils::Math::SafeUnsignedSubtract<unsigned __int64>(UbiTimeMillis, v15);
  else
    v18 = 0LL;
  v22 = v18;
  v21 = (char *)this + 188;
  if ( v18 > (unsigned int)std::_Atomic_ulong::load((unsigned int *)this + 47, 5) )
  {
    v38[4] = GetTickCount64();
    v23 = (char *)this + 232;
    v12 = std::_Atomic_ullong::load((__int64)this + 232, 5);
    v24 = (char *)this + 240;
    v9 = std::_Atomic_ullong::load((__int64)this + 240, 5);
    v25 = (char *)this + 248;
    v38[5] = std::_Atomic_ullong::load((__int64)this + 248, 5);
    v26 = UbiTimeMillis - v9;
    if ( UbiTimeMillis - v9 >= Microsoft::Diagnostics::UtcWatchdog::k_maxExpectedEtwToUploadTriggerLatencyMillis )
    {
      v27 = Microsoft::Diagnostics::Global::LifetimeManager();
      AuthorizationInfo = Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)v27, v19, 0);
      if ( Microsoft::Diagnostics::AuthorizationInfo::CanCollectAnyTelemetry((Microsoft::Diagnostics::AuthorizationInfo *)AuthorizationInfo)
        && v12 < v9 )
      {
        v28 = (char *)this + 264;
        v16 = std::_Atomic_ullong::load((__int64)this + 264, 5);
        v29 = (char *)this + 256;
        v17 = std::_Atomic_ullong::load((__int64)this + 256, 5);
        v38[0] = &v16;
        v38[1] = &v9;
        v38[2] = &v17;
        v38[3] = this;
        v13 = (void *)lambda_6fcbf9ffbe472dbed9bc29a815edf5ef_::operator()((__int64)v38);
        v3 = Microsoft::Diagnostics::Global::LifetimeManager();
        BlackBox = Microsoft::Diagnostics::LifetimeManager::GetBlackBox(v3);
        v30 = v10;
        v4 = Microsoft::Diagnostics::BBTrace::BBTrace(v10, 10);
        Microsoft::Diagnostics::BlackBox::LogEvent((__int64)BlackBox, *v4, 1u, 0LL, 0LL);
        Microsoft::Diagnostics::ThreadProgressMonitor::ThreadProgressMonitor(
          (Microsoft::Diagnostics::ThreadProgressMonitor *)v41,
          v13);
        Sleep(Microsoft::Diagnostics::UtcWatchdog::k_maxExpectedEtwToUploadTriggerLatencyMillis);
        v32 = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
        v38[6] = GetTickCount64();
        if ( v12 < v9 )
        {
          v38[7] = v32 - v12;
          v33 = (char *)this + 264;
          v16 = std::_Atomic_ullong::load((__int64)this + 264, 5);
          v34 = (char *)this + 256;
          v17 = std::_Atomic_ullong::load((__int64)this + 256, 5);
          v13 = (void *)lambda_6fcbf9ffbe472dbed9bc29a815edf5ef_::operator()((__int64)v38);
          v19[2] = a2->EventsLost - *((_DWORD *)this + 94);
          v19[1] = a2->RealTimeBuffersLost - *((_DWORD *)this + 97);
          std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)v37, (__int64)this + 408);
          v35 = &v39;
          v11 = 60;
          v5 = std::chrono::duration<__int64,std::ratio<1,1>>::duration<__int64,std::ratio<1,1>>(&v40, &v11);
          v6 = std::chrono::duration<__int64,std::ratio<1,1000>>::duration<__int64,std::ratio<1,1000>>(v35, v5);
          v8 = Microsoft::Diagnostics::Utils::General::TryLockFor<std::unique_lock<std::timed_mutex>>((__int64)v37, *v6) == 0;
          v36 = retaddr;
          if ( v8 )
            wil::details::in1diag3::_FailFast_Unexpected(
              v36,
              (void *)0x312,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
              v7);
          RtlCaptureContext(&ContextRecord);
          Microsoft::Diagnostics::UtcWatchdog::ReportHangHelper(
            this,
            v13,
            &ContextRecord,
            (struct Microsoft::Diagnostics::ThreadProgressMonitor *)v41);
          std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)v37);
        }
      }
    }
  }
}
