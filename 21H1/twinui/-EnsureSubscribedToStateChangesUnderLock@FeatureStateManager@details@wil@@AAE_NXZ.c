/*
 * XREFs of ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AAE_NXZ @ 0x1012B17A
 * Callers:
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z1@Z @ 0x10106D9A (-SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_S.c)
 * Callees:
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU__WIL__WNF_USER_SUBSCRIPTION@@P6GXPAU1@@Z$1?UnsubscribeWilWnf@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@3@U__WIL__WNF_STATE_NAME@@PAX@Z @ 0x1012B1E5 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CGJAAV-$unique_any_t@V.c)
 *     ?wil_details_RtlRegisterFeatureConfigurationChangeNotification@@YGJP6GXPAX@Z0PA_KPAPAX@Z @ 0x1012BA12 (-wil_details_RtlRegisterFeatureConfigurationChangeNotification@@YGJP6GXPAX@Z0PA_KPAPAX@Z.c)
 */

char __thiscall wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
        wil::details::FeatureStateManager *this)
{
  char v2; // bl
  int v3; // eax
  unsigned __int64 *v5; // [esp+0h] [ebp-8h]
  void **v6; // [esp+4h] [ebp-4h]

  v2 = 0;
  if ( *((_DWORD *)this + 11) )
  {
    v3 = 0;
  }
  else
  {
    *((_DWORD *)this + 11) = 0;
    v3 = wil_details_RtlRegisterFeatureConfigurationChangeNotification(
           (void (__stdcall *)(void *))this,
           (char *)this + 44,
           v5,
           v6);
  }
  if ( !v3
    && !wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
          (char *)this + 36,
          this,
          -1547928459,
          1099564858)
    && !wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
          (char *)this + 40,
          this,
          -1547925259,
          1099564858) )
  {
    return 1;
  }
  return v2;
}
