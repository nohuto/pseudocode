/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18008D240
 * Callers:
 *     <none>
 * Callees:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18008D5B0 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18008E10C (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18008EB88 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x18008F2B8 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180091E80 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x1800B0C64 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x1800C6538 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x180120394 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 *     wil_StagingConfig_RecordFeatureUsage @ 0x1801204D4 (wil_StagingConfig_RecordFeatureUsage.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x1801DADAC (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801DAFDC (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x1801E512C (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // edi
  unsigned int v4; // ebx
  unsigned int v6; // esi
  _BYTE *v7; // rdi
  char *v8; // rax
  bool v9; // sf
  char *v10; // rdi
  void *v11; // rax
  int v12; // eax
  char v13; // bl
  int v14; // eax
  PTP_TIMER ThreadpoolTimer; // rax
  char v16[8]; // [rsp+20h] [rbp-38h] BYREF
  char *v17; // [rsp+28h] [rbp-30h] BYREF

  v3 = a2 >> 31;
  v4 = a2 & 0x7FFFFFFF;
  v6 = (unsigned int)this;
  if ( !(_DWORD)this && !a3 && !v4 )
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
    return;
  }
  if ( (a2 & 0x40000000) != 0 )
  {
    wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
      &wil::details::g_featureStateManager,
      (unsigned int)this,
      a2,
      a3);
    return;
  }
  if ( !a3 && v4 != 254 )
  {
    if ( (unsigned int)wil_RtlStagingConfig_RecordFeatureUsage(this, v4, v3) )
      wil_StagingConfig_RecordFeatureUsage(v6, v4, v3);
    return;
  }
  if ( wil::details::g_featureStateManager )
  {
    v7 = *(&lpMem + 1);
    if ( *(&lpMem + 1) )
      goto LABEL_25;
    wil::last_error_context::last_error_context((wil::last_error_context *)v16);
    if ( *(&lpMem + 1) )
      goto LABEL_21;
    v8 = (char *)lpMem;
    if ( lpMem )
      goto LABEL_20;
    v17 = 0LL;
    v9 = (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                qword_1807018A0,
                &v17) < 0;
    v8 = (char *)lpMem;
    if ( !v9 )
    {
      if ( !lpMem )
        v8 = v17;
      lpMem = v8;
    }
    if ( v8 )
LABEL_20:
      v10 = v8 + 32;
    else
LABEL_21:
      v10 = 0LL;
    AcquireSRWLockExclusive(&SRWLock);
    v11 = *(&lpMem + 1);
    if ( !*(&lpMem + 1) )
      v11 = v10;
    *(&lpMem + 1) = v11;
    ReleaseSRWLockExclusive(&SRWLock);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v16);
    v7 = *(&lpMem + 1);
    if ( *(&lpMem + 1) )
    {
LABEL_25:
      if ( v4 == 254 )
      {
        wil::details_abi::FeatureStateData::RecordUsage((wil::details_abi::FeatureStateData *)v7);
        v13 = 1;
      }
      else
      {
        if ( v4 > 0xC7 && v4 - 256 > 0xFF )
          return;
        AcquireSRWLockExclusive((PSRWLOCK)v7);
        if ( v4 <= 7 && (v12 = 204, _bittest(&v12, v4)) || v4 - 256 <= 0x7F )
        {
          wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage((wil::details_abi::RawUsageIndex *)(v7 + 8));
          v13 = v7[64];
        }
        else
        {
          v13 = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
                  v7 + 72,
                  v4,
                  v6,
                  a3);
        }
        ReleaseSRWLockExclusive((PSRWLOCK)v7);
      }
      if ( v13 && !wil::details::g_processShutdownInProgress )
      {
        v14 = (int)wil::details::g_pfnDllShutdownInProgress;
        if ( wil::details::g_pfnDllShutdownInProgress )
          v14 = wil::details::g_pfnDllShutdownInProgress();
        if ( !v14 )
        {
          AcquireSRWLockExclusive(&SRWLock);
          if ( !HIBYTE(word_1807018D8) )
          {
            if ( !xmmword_1807018C8 )
            {
              wil::last_error_context::last_error_context((wil::last_error_context *)v16);
              ThreadpoolTimer = CreateThreadpoolTimer(
                                  lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                                  &wil::details::g_featureStateManager,
                                  0LL);
              wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
                &xmmword_1807018C8,
                ThreadpoolTimer);
              wil::last_error_context::~last_error_context((wil::last_error_context *)v16);
            }
            wil::details::EnsureCoalescedTimer_SetTimer(&xmmword_1807018C8, (char *)&word_1807018D8 + 1, 300000LL);
          }
          ReleaseSRWLockExclusive(&SRWLock);
        }
      }
    }
  }
}
