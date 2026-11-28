/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180038880
 * Callers:
 *     <none>
 * Callees:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18003866C (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180038C20 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x18003B0E8 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x18003F7B4 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180071D90 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x1800C21F0 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 *     wil_StagingConfig_RecordFeatureUsage @ 0x1800C2314 (wil_StagingConfig_RecordFeatureUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18012C0DC (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18012C238 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x18013A1D0 (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x18013AD64 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18013B168 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // esi
  unsigned int v5; // edi
  unsigned int v6; // ebx
  PSRWLOCK v7; // rdi
  RTL_SRWLOCK *v8; // rax
  bool v9; // sf
  RTL_SRWLOCK *v10; // rdi
  RTL_SRWLOCK *v11; // rax
  int v12; // eax
  char Ptr; // bl
  int v14; // eax
  PTP_TIMER ThreadpoolTimer; // rax
  RTL_SRWLOCK *v16; // [rsp+20h] [rbp-28h] BYREF
  char v17[8]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v18; // [rsp+30h] [rbp-18h]

  v18 = -2LL;
  v4 = (unsigned int)this;
  v5 = a2 >> 31;
  v6 = a2 & 0x7FFFFFFF;
  if ( !(_DWORD)this && !a3 && !v6 )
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
  if ( !a3 && v6 != 254 )
  {
    if ( (unsigned int)wil_RtlStagingConfig_RecordFeatureUsage(this, v6, v5) )
      wil_StagingConfig_RecordFeatureUsage(v4, v6, v5);
    return;
  }
  if ( wil::details::g_featureStateManager )
  {
    v7 = qword_1805C3E20;
    if ( qword_1805C3E20 )
      goto LABEL_25;
    wil::last_error_context::last_error_context((wil::last_error_context *)v17);
    if ( qword_1805C3E20 )
      goto LABEL_21;
    v8 = (RTL_SRWLOCK *)qword_1805C3E18;
    if ( qword_1805C3E18 )
      goto LABEL_20;
    v16 = 0LL;
    v9 = (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                qword_1805C3E10,
                &v16) < 0;
    v8 = (RTL_SRWLOCK *)qword_1805C3E18;
    if ( !v9 )
    {
      if ( !qword_1805C3E18 )
        v8 = v16;
      qword_1805C3E18 = v8;
    }
    if ( v8 )
LABEL_20:
      v10 = v8 + 4;
    else
LABEL_21:
      v10 = 0LL;
    AcquireSRWLockExclusive(&stru_1805C3E28);
    v11 = qword_1805C3E20;
    if ( !qword_1805C3E20 )
      v11 = v10;
    qword_1805C3E20 = v11;
    ReleaseSRWLockExclusive(&stru_1805C3E28);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v17);
    v7 = qword_1805C3E20;
    if ( qword_1805C3E20 )
    {
LABEL_25:
      if ( v6 == 254 )
      {
        wil::details_abi::FeatureStateData::RecordUsage(v7);
        Ptr = 1;
      }
      else
      {
        if ( v6 > 0xC7 && v6 - 256 > 0xFF )
          return;
        AcquireSRWLockExclusive(v7);
        if ( v6 <= 7 && (v12 = 204, _bittest(&v12, v6)) || v6 - 256 <= 0x7F )
        {
          wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage((wil::details_abi::RawUsageIndex *)&v7[1]);
          Ptr = (char)v7[8].Ptr;
        }
        else
        {
          Ptr = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
                  &v7[9],
                  v6,
                  v4,
                  a3);
        }
        ReleaseSRWLockExclusive(v7);
      }
      if ( Ptr && !wil::details::g_processShutdownInProgress )
      {
        v14 = (int)wil::details::g_pfnDllShutdownInProgress;
        if ( wil::details::g_pfnDllShutdownInProgress )
          v14 = wil::details::g_pfnDllShutdownInProgress();
        if ( !v14 )
        {
          AcquireSRWLockExclusive(&stru_1805C3E28);
          if ( !byte_1805C3E49 )
          {
            if ( !qword_1805C3E38 )
            {
              wil::last_error_context::last_error_context((wil::last_error_context *)v17);
              ThreadpoolTimer = CreateThreadpoolTimer(
                                  lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                                  &wil::details::g_featureStateManager,
                                  0LL);
              wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
                &qword_1805C3E38,
                ThreadpoolTimer);
              wil::last_error_context::~last_error_context((wil::last_error_context *)v17);
            }
            wil::details::EnsureCoalescedTimer_SetTimer(&qword_1805C3E38, &byte_1805C3E49, 300000LL);
          }
          ReleaseSRWLockExclusive(&stru_1805C3E28);
        }
      }
    }
  }
}
