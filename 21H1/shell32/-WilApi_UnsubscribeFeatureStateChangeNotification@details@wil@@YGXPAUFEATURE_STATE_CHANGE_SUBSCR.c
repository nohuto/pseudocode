/*
 * XREFs of ?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YGXPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x69A25010
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __userpurge wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(
        wil::details *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  void (__stdcall *v2)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *); // esi

  v2 = g_wil_details_internalUnsubscribeFeatureStateChangeNotification;
  if ( g_wil_details_internalUnsubscribeFeatureStateChangeNotification
    || (v2 = g_wil_details_apiUnsubscribeFeatureStateChangeNotification) != 0 )
  {
    ((void (__thiscall *)(void (__stdcall *)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *), wil::details *))v2)(
      v2,
      this);
  }
}
