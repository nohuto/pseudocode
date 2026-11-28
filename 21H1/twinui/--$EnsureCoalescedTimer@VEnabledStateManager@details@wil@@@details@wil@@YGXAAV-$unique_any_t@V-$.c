/*
 * XREFs of ??$EnsureCoalescedTimer@VEnabledStateManager@details@wil@@@details@wil@@YGXAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@1@AA_NPAVEnabledStateManager@01@@Z @ 0x100CF612
 * Callers:
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureReportingCache@@@Z @ 0x1012B342 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureRepor.c)
 * Callees:
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YGXAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@AA_N_J@Z @ 0x100D0823 (-EnsureCoalescedTimer_SetTimer@details@wil@@YGXAAV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 *     ?close_reset@?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x100D91E4 (-close_reset@-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPoolTimer@USys.c)
 */

void __fastcall wil::details::EnsureCoalescedTimer<wil::details::EnabledStateManager>(
        PTP_TIMER *a1,
        _BYTE *a2,
        PVOID pv)
{
  PTP_TIMER ThreadpoolTimer; // ebx

  if ( !*a2 )
  {
    if ( !*a1 )
    {
      ThreadpoolTimer = CreateThreadpoolTimer(
                          (PTP_TIMER_CALLBACK)lambda_2661d55a252888999c40ae12ee6f1cd7_::_lambda_invoker_stdcall_,
                          pv,
                          0);
      if ( *a1 )
        wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset();
      *a1 = ThreadpoolTimer;
    }
    wil::details::EnsureCoalescedTimer_SetTimer(300000, 0);
  }
}
