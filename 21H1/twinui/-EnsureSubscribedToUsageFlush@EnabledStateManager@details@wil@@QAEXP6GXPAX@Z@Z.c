/*
 * XREFs of ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QAEXP6GXPAX@Z@Z @ 0x100A88FA
 * Callers:
 *     ?RecordFeatureUsageCallback@details@wil@@YGXIW4wil_details_ServiceReportingKind@@IPAUwil_details_FeatureReportingCache@@PAUwil_details_RecordUsageResult@@@Z @ 0x1012B4D0 (-RecordFeatureUsageCallback@details@wil@@YGXIW4wil_details_ServiceReportingKind@@IPAUwil_details.c)
 * Callees:
 *     ?WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YGXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z1@Z @ 0x100A89C2 (-WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YGXPAPAUFEATURE_STATE_CHANGE_SUBSCR.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAU1@@Z$1?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@XZ @ 0x1012B72B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUFEATURE_STATE_CHANGE_SUB_ea_1012B72B.c)
 */

void __thiscall wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
        RTL_SRWLOCK *this,
        void (__stdcall *a2)(void *))
{
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **v3; // [esp+0h] [ebp-24h]
  void (__stdcall *v4)(void *); // [esp+4h] [ebp-20h]
  void *v5; // [esp+8h] [ebp-1Ch]
  void (__stdcall *v6)(PSRWLOCK); // [esp+10h] [ebp-14h] BYREF
  _DWORD v7[4]; // [esp+14h] [ebp-10h] BYREF

  if ( LOBYTE(this->Ptr) )
  {
    AcquireSRWLockExclusive(this + 1);
    if ( !this[6].Ptr )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,void (__stdcall *)(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),&void wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),wistd::integral_constant<unsigned int,0>,FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,0,std::nullptr_t>>>::put();
      wil::details::WilApi_SubscribeFeatureStateChangeNotification((wil::details *)0xFFFFFFFF, v3, v4, v5);
    }
    v7[3] = 0;
    if ( this != (RTL_SRWLOCK *)-4 )
    {
      v7[0] = this + 1;
      v6 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, v7);
    }
  }
}
