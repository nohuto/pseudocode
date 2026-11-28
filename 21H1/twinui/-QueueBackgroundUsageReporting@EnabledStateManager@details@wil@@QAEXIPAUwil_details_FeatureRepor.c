/*
 * XREFs of ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureReportingCache@@@Z @ 0x1012B342
 * Callers:
 *     ?RecordFeatureUsageCallback@details@wil@@YGXIW4wil_details_ServiceReportingKind@@IPAUwil_details_FeatureReportingCache@@PAUwil_details_RecordUsageResult@@@Z @ 0x1012B4D0 (-RecordFeatureUsageCallback@details@wil@@YGXIW4wil_details_ServiceReportingKind@@IPAUwil_details.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YG_NXZ @ 0x1009FADF (-ProcessShutdownInProgress@wil@@YG_NXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x100A895A (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1-ReleaseSRW.c)
 *     ?lock_exclusive@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100A89A9 (-lock_exclusive@srwlock@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_S.c)
 *     ??$EnsureCoalescedTimer@VEnabledStateManager@details@wil@@@details@wil@@YGXAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@1@AA_NPAVEnabledStateManager@01@@Z @ 0x100CF612 (--$EnsureCoalescedTimer@VEnabledStateManager@details@wil@@@details@wil@@YGXAAV-$unique_any_t@V-$.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QAE_NPBXI@Z @ 0x10117A13 (-push_back@heap_buffer@details_abi@wil@@QAE_NPBXI@Z.c)
 */

void __thiscall wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
        PVOID pv,
        unsigned int a2,
        struct wil_details_FeatureReportingCache *a3)
{
  _DWORD v4[2]; // [esp+4h] [ebp-Ch] BYREF
  int v5; // [esp+Ch] [ebp-4h] BYREF

  if ( *(_BYTE *)pv )
  {
    if ( !wil::ProcessShutdownInProgress((wil::details *)pv) )
    {
      wil::srwlock::lock_exclusive((PSRWLOCK)pv + 1, &v5);
      v4[0] = a2;
      v4[1] = a3;
      wil::details_abi::heap_buffer::push_back((void **)pv + 7, v4, (void *)8);
      wil::details::EnsureCoalescedTimer<wil::details::EnabledStateManager>((PTP_TIMER *)pv + 2, (_BYTE *)pv + 12, pv);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v5);
    }
  }
}
