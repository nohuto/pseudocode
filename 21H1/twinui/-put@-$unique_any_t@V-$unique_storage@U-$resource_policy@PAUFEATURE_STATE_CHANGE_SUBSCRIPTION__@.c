/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAU1@@Z$1?UnsubscribeProcessWideUsageFlush@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@XZ @ 0x1012B714
 * Callers:
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AAEXXZ @ 0x10106F34 (-EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AAEXXZ.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAU1@@Z$1?UnsubscribeProcessWideUsageFlush@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x101A7711 (-close_reset@-$resource_policy@PAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAU1@@Z$1-Unsubscribe.c)
 */

_DWORD *__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,void (__stdcall *)(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),&void wil::details::UnsubscribeProcessWideUsageFlush(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),wistd::integral_constant<unsigned int,0>,FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,0,std::nullptr_t>>>::put(
        _DWORD *this)
{
  if ( *this )
    wil::details::resource_policy<FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,void (__stdcall *)(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),&void wil::details::UnsubscribeProcessWideUsageFlush(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),wistd::integral_constant<unsigned int,0>,FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,0,std::nullptr_t>::close_reset();
  *this = 0;
  return this;
}
