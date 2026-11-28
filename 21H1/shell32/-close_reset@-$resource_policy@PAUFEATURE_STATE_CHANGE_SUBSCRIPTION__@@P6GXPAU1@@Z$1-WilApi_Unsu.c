/*
 * XREFs of ?close_reset@?$resource_policy@PAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAU1@@Z$1?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x69A250A3
 * Callers:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAU1@@Z$1?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@XZ @ 0x69982E92 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUFEATURE_STATE_CHANGE_SUB_ea_69982E92.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::resource_policy<FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,void (__stdcall *)(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),&void wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),wistd::integral_constant<unsigned int,0>,FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,0,std::nullptr_t>::close_reset(
        void *this)
{
  DWORD LastError; // esi
  void (__userpurge *v2)(wil::details *, struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *); // [esp+4h] [ebp-Ch] BYREF
  void *v3; // [esp+8h] [ebp-8h] BYREF

  v3 = this;
  v2 = wil::details::WilApi_UnsubscribeFeatureStateChangeNotification;
  LastError = GetLastError();
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  SetLastError(LastError);
}
