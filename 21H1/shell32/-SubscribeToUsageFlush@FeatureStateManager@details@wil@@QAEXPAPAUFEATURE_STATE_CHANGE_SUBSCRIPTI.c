/*
 * XREFs of ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z@Z @ 0x6990DEE0
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YGXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z1@Z @ 0x6990DE40 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YGXPAPAUFEATURE_STATE_CHANGE_SU.c)
 * Callees:
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z1@Z @ 0x6990DFC4 (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION.c)
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AAEXXZ @ 0x6990E02E (-EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AAEXXZ.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AAE_NXZ @ 0x6990E05B (-EnsureStateData@FeatureStateManager@details@wil@@AAE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall wil::details::FeatureStateManager::SubscribeToUsageFlush(
        RTL_SRWLOCK *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (__stdcall *a3)(void *))
{
  void (__stdcall *v4)(PSRWLOCK); // [esp+10h] [ebp-18h] BYREF
  void (__stdcall *v5[4])(void *); // [esp+14h] [ebp-14h] BYREF
  int v6; // [esp+24h] [ebp-4h]

  v5[0] = a3;
  *a2 = 0;
  if ( LOBYTE(this->Ptr)
    && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)this) )
  {
    AcquireSRWLockExclusive(this + 4);
    v4 = (void (__stdcall *)(PSRWLOCK))&this[4];
    v6 = 0;
    wil::details::FeatureStateManager::EnsureSubscribedToProcessWideUsageFlushUnderLock((wil::details::FeatureStateManager *)this);
    wil::details_abi::SubscriptionList::SubscribeUnderLock(
      (wil::details_abi::SubscriptionList *)&this[23],
      a2,
      v5[0],
      0);
    if ( *a2 )
      *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned int)*a2 | 0x80000000);
    v6 = -1;
    if ( this != (RTL_SRWLOCK *)-16 )
    {
      v5[0] = (void (__stdcall *)(void *))&this[4];
      v4 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, v5);
    }
  }
}
