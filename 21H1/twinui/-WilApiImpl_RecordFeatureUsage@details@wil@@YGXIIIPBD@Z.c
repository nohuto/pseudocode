/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x100CFBC0
 * Callers:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x100CFB81 (-WilApi_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QAEXXZ @ 0x100CF7E2 (-RecordUsage@FeatureStateData@details_abi@wil@@QAEXXZ.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QAE_NW4wil_details_ServiceReportingKind@@II@Z @ 0x100CFE60 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QAE_NW4wil_.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YGXAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@AA_N_J@Z @ 0x100D0823 (-EnsureCoalescedTimer_SetTimer@details@wil@@YGXAAV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 *     ?close_reset@?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x100D91E4 (-close_reset@-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPoolTimer@USys.c)
 *     ?GetShared@?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEPAVFeatureStateData@23@XZ @ 0x10106FC3 (-GetShared@-$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEPAVFeat.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?wil_RtlStagingConfig_RecordFeatureUsage@@YGJIIH@Z @ 0x1012B844 (-wil_RtlStagingConfig_RecordFeatureUsage@@YGJIIH@Z.c)
 *     ?wil_StagingConfig_RecordFeatureUsage@@YGJIIH@Z @ 0x1012B8FE (-wil_StagingConfig_RecordFeatureUsage@@YGJIIH@Z.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QAEXXZ @ 0x101A60C4 (-FlushUsage@FeatureStateManager@details@wil@@QAEXXZ.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QAEXIGI@Z @ 0x101A6A38 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QAEXIGI@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QAE_NW4wil_details_ServiceReportingKind@@II@Z @ 0x101A6CEE (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QAE_NW4wil_d.c)
 */

void __stdcall wil::details::WilApiImpl_RecordFeatureUsage(
        wil::details *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        const char *a5)
{
  unsigned int v5; // esi
  PSRWLOCK v6; // edi
  RTL_SRWLOCK *Shared; // edi
  int v8; // ecx
  char Ptr; // bl
  void (__stdcall *v10)(PSRWLOCK); // edi
  PTP_TIMER ThreadpoolTimer; // esi
  unsigned int v13; // [esp+0h] [ebp-24h]
  unsigned int v14; // [esp+0h] [ebp-24h]
  int v15; // [esp+4h] [ebp-20h]
  int v16; // [esp+4h] [ebp-20h]
  void (__stdcall *v17)(PSRWLOCK); // [esp+10h] [ebp-14h] BYREF
  _DWORD v18[3]; // [esp+14h] [ebp-10h] BYREF
  int v19; // [esp+20h] [ebp-4h]

  v5 = a2 & 0x7FFFFFFF;
  if ( !this && !a3 && !v5 )
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
    return;
  }
  if ( (a2 & 0x40000000) != 0 )
  {
    wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
      (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
      (unsigned int)this,
      a2,
      a3);
    return;
  }
  if ( !a3 && v5 != 254 )
  {
    if ( wil_RtlStagingConfig_RecordFeatureUsage(a2 >> 31, v13, v15) )
      wil_StagingConfig_RecordFeatureUsage(a2 >> 31, v14, v16);
    return;
  }
  if ( wil::details::g_featureStateManager )
  {
    v6 = dword_104407A8;
    if ( dword_104407A8 )
      goto LABEL_16;
    Shared = (RTL_SRWLOCK *)wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData>::GetShared(&unk_104407A0);
    AcquireSRWLockExclusive(&stru_104407AC);
    if ( !dword_104407A8 )
      dword_104407A8 = Shared;
    v19 = 0;
    v18[0] = &stru_104407AC;
    v17 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, v18);
    v19 = -1;
    v6 = dword_104407A8;
    if ( dword_104407A8 )
    {
LABEL_16:
      if ( v5 == 254 )
      {
        wil::details_abi::FeatureStateData::RecordUsage(v6);
        v10 = ReleaseSRWLockExclusive;
        Ptr = 1;
      }
      else
      {
        if ( v5 >= 0xC8 && (v5 < 0x100 || v5 >= 0x200) )
          return;
        AcquireSRWLockExclusive(v6);
        if ( v5 == 2 || v5 == 3 || v5 == 6 || v5 == 7 || v5 >= 0x100 && v5 < 0x180 )
        {
          wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
            (wil::details_abi::RawUsageIndex *)&v6[1],
            a2,
            (char)this,
            v8);
          Ptr = (char)v6[9].Ptr;
        }
        else
        {
          Ptr = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
                  a2,
                  (char)this,
                  a3);
        }
        v19 = 1;
        v17 = (void (__stdcall *)(PSRWLOCK))v6;
        v10 = ReleaseSRWLockExclusive;
        v18[0] = ReleaseSRWLockExclusive;
        wistd::invoke<int (__stdcall *)(void *),void * &>(v18, &v17);
        v19 = -1;
      }
      if ( Ptr
        && !wil::details::g_processShutdownInProgress
        && !(wil::details::g_pfnDllShutdownInProgress
           ? ((unsigned __int8 (__stdcall *)())wil::details::g_pfnDllShutdownInProgress)()
           : 0) )
      {
        AcquireSRWLockExclusive(&stru_104407AC);
        if ( !byte_104407BD )
        {
          if ( !dword_104407B4 )
          {
            ThreadpoolTimer = CreateThreadpoolTimer(
                                (PTP_TIMER_CALLBACK)lambda_a51444ad8368ae975c3855d6a9f2f637_::_lambda_invoker_stdcall_,
                                &wil::details::g_featureStateManager,
                                0);
            if ( dword_104407B4 )
              wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset();
            dword_104407B4 = (int)ThreadpoolTimer;
          }
          wil::details::EnsureCoalescedTimer_SetTimer(300000, 0);
        }
        v19 = 2;
        v17 = (void (__stdcall *)(PSRWLOCK))&stru_104407AC;
        v18[0] = v10;
        wistd::invoke<int (__stdcall *)(void *),void * &>(v18, &v17);
      }
    }
  }
}
