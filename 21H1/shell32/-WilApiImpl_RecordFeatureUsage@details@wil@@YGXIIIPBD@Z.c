/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x6990E9D0
 * Callers:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x6990E994 (-WilApi_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QAEXXZ @ 0x6990DC28 (-RecordUsage@FeatureStateData@details_abi@wil@@QAEXXZ.c)
 *     ?GetShared@?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEPAVFeatureStateData@23@XZ @ 0x6990E0CA (-GetShared@-$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEPAVFeat.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QAE_NW4wil_details_ServiceReportingKind@@II@Z @ 0x6990ECD0 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QAE_NW4wil_d.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QAEXIGI@Z @ 0x6990F679 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QAEXIGI@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QAE_NW4wil_details_ServiceReportingKind@@II@Z @ 0x6990F708 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QAE_NW4wil_.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YGXAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@AA_N_J@Z @ 0x6990F9CA (-EnsureCoalescedTimer_SetTimer@details@wil@@YGXAAV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 *     ??1last_error_context@wil@@QAE@XZ @ 0x6996D396 (--1last_error_context@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?wil_RtlStagingConfig_RecordFeatureUsage@@YGJIIH@Z @ 0x69982FAB (-wil_RtlStagingConfig_RecordFeatureUsage@@YGJIIH@Z.c)
 *     ?wil_StagingConfig_RecordFeatureUsage@@YGJIIH@Z @ 0x6998307A (-wil_StagingConfig_RecordFeatureUsage@@YGJIIH@Z.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QAEXXZ @ 0x69A24815 (-FlushUsage@FeatureStateManager@details@wil@@QAEXXZ.c)
 */

void __userpurge wil::details::WilApiImpl_RecordFeatureUsage(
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
  unsigned int v13; // [esp+0h] [ebp-20h]
  unsigned int v14; // [esp+0h] [ebp-20h]
  int v15; // [esp+4h] [ebp-1Ch]
  int v16; // [esp+4h] [ebp-1Ch]
  _BYTE v17[4]; // [esp+Ch] [ebp-14h] BYREF
  DWORD LastError; // [esp+10h] [ebp-10h]
  void (__stdcall *v19)(PSRWLOCK); // [esp+14h] [ebp-Ch] BYREF
  void (__stdcall *v20)(PSRWLOCK); // [esp+18h] [ebp-8h] BYREF

  v5 = a2 & 0x7FFFFFFF;
  if ( !this && !a3 && !v5 )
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
  if ( !a3 && v5 != 254 )
  {
    if ( wil_RtlStagingConfig_RecordFeatureUsage(a2 >> 31, v13, v15) )
      wil_StagingConfig_RecordFeatureUsage(a2 >> 31, v14, v16);
    return;
  }
  if ( wil::details::g_featureStateManager )
  {
    v6 = dword_69D447C8;
    if ( dword_69D447C8 )
      goto LABEL_16;
    Shared = (RTL_SRWLOCK *)wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData>::GetShared(&dword_69D447C0);
    AcquireSRWLockExclusive(&stru_69D447CC);
    if ( !dword_69D447C8 )
      dword_69D447C8 = Shared;
    v20 = (void (__stdcall *)(PSRWLOCK))&stru_69D447CC;
    v19 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v20);
    v6 = dword_69D447C8;
    if ( dword_69D447C8 )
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
        v19 = (void (__stdcall *)(PSRWLOCK))v6;
        v10 = ReleaseSRWLockExclusive;
        v20 = ReleaseSRWLockExclusive;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v19);
      }
      if ( Ptr
        && !wil::details::g_processShutdownInProgress
        && !(wil::details::g_pfnDllShutdownInProgress ? wil::details::g_pfnDllShutdownInProgress() : 0) )
      {
        AcquireSRWLockExclusive(&stru_69D447CC);
        if ( !byte_69D447DD )
        {
          if ( !dword_69D447D4 )
          {
            ThreadpoolTimer = CreateThreadpoolTimer(
                                lambda_a51444ad8368ae975c3855d6a9f2f637_::_lambda_invoker_stdcall_,
                                &wil::details::g_featureStateManager,
                                0);
            if ( dword_69D447D4 )
            {
              v19 = (void (__stdcall *)(PSRWLOCK))dword_69D447D4;
              v17[0] = 0;
              LastError = GetLastError();
              v20 = (void (__stdcall *)(PSRWLOCK))wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
              wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v19);
              wil::last_error_context::~last_error_context((wil::last_error_context *)v17);
            }
            dword_69D447D4 = (int)ThreadpoolTimer;
          }
          wil::details::EnsureCoalescedTimer_SetTimer(300000, 0);
        }
        v19 = (void (__stdcall *)(PSRWLOCK))&stru_69D447CC;
        v20 = v10;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v19);
      }
    }
  }
}
