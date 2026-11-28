/*
 * XREFs of ?destroy@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180091B80
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x180162770 (wil--details--_dynamic_atexit_destructor_for__g_enabledStateManager__.c)
 * Callees:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x1800919FC (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180091E80 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800CAF00 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     wil_details_RecordCachedUsage @ 0x180120688 (wil_details_RecordCachedUsage.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1801E50E0 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x1801E5C88 (-WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSC.c)
 */

void wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::destroy()
{
  unsigned int *v0; // rdi
  unsigned int *v1; // rbx
  int v2; // eax
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v3; // rdx
  DirectUI *v4; // rcx
  DirectUI *v5; // rcx
  void (__fastcall *v6)(_QWORD, __int64, _QWORD, _QWORD); // rax

  if ( wil::details::g_processShutdownInProgress )
    goto LABEL_2;
  v2 = (int)wil::details::g_pfnDllShutdownInProgress;
  if ( wil::details::g_pfnDllShutdownInProgress )
    v2 = wil::details::g_pfnDllShutdownInProgress();
  if ( v2 )
  {
LABEL_2:
    v0 = (unsigned int *)*(&xmmword_1807019E0 + 1);
    v1 = (unsigned int *)xmmword_1807019E0;
    wil::details::g_enabledStateManager = 0;
    if ( *(&xmmword_1807019E0 + 1) - xmmword_1807019E0 >= 0x10uLL )
    {
      while ( v1 != v0 )
      {
        wil_details_RecordCachedUsage((wil::details *)*v1);
        v1 += 4;
      }
      *(&xmmword_1807019E0 + 1) = xmmword_1807019E0;
      v6 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
      if ( g_wil_details_internalRecordFeatureUsage
        || (v6 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
      {
        v6(0LL, 254LL, 0LL, 0LL);
      }
    }
  }
  else
  {
    wil::details::g_enabledStateManager = 0;
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      &pti,
      0LL);
    wil::details::g_enabledStateManager = 0;
    wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
    v4 = (DirectUI *)*((_QWORD *)&xmmword_180701A10 + 1);
    *((_QWORD *)&xmmword_180701A10 + 1) = 0LL;
    if ( v4 )
      DirectUI::HFree(v4, v3);
    v5 = (DirectUI *)*((_QWORD *)&xmmword_1807019F0 + 1);
    *((_QWORD *)&xmmword_1807019F0 + 1) = 0LL;
    if ( v5 )
      DirectUI::HFree(v5, v3);
    if ( *(&xmmword_1807019D0 + 1) )
      wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(*(&xmmword_1807019D0 + 1), v3);
    if ( xmmword_1807019D0 )
      wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(xmmword_1807019D0, v3);
    if ( pti )
      wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(pti);
  }
}
