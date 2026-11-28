/*
 * XREFs of ?WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YGXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z1@Z @ 0x100A89C2
 * Callers:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QAEXP6GXPAX@Z@Z @ 0x100A88FA (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QAEXP6GXPAX@Z@Z.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AAEIXZ @ 0x1012B122 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AAEIXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YGXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z1@Z @ 0x10106D70 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YGXPAPAUFEATURE_STATE_CHANGE_SU.c)
 */

void __userpurge wil::details::WilApi_SubscribeFeatureStateChangeNotification(
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a1@<edx>,
        wil::details *a2@<ecx>,
        wil::details *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a4,
        void (__stdcall *a5)(void *),
        void *a6)
{
  void (__stdcall *v6)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (__stdcall *)(void *), void *); // esi
  wil::details *v7; // [esp-Ch] [ebp-10h]
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **v8; // [esp-8h] [ebp-Ch]
  wil::details *v9; // [esp-4h] [ebp-8h]
  void *v10; // [esp+0h] [ebp-4h]

  v6 = (void (__stdcall *)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (__stdcall *)(void *), void *))g_wil_details_internalSubscribeFeatureStateChangeNotification;
  if ( g_wil_details_internalSubscribeFeatureStateChangeNotification )
  {
    v9 = this;
    v8 = a1;
    v7 = a2;
    if ( g_wil_details_internalSubscribeFeatureStateChangeNotification == (wil::TraceLoggingProvider *)wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification )
    {
      wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification(a2, a1, (void (__stdcall *)(void *))this, v10);
      return;
    }
    goto LABEL_5;
  }
  v6 = g_wil_details_apiSubscribeFeatureStateChangeNotification;
  if ( g_wil_details_apiSubscribeFeatureStateChangeNotification )
  {
    v9 = this;
    v8 = a1;
    v7 = a2;
LABEL_5:
    ((void (__thiscall *)(void (__stdcall *)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (__stdcall *)(void *), void *), wil::details *, struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, wil::details *))v6)(
      v6,
      v7,
      v8,
      v9);
    return;
  }
  *(_DWORD *)a2 = 0;
}
