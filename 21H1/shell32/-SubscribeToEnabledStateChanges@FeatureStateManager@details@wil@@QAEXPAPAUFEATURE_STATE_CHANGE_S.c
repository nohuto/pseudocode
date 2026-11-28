/*
 * XREFs of ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z1@Z @ 0x6990DE6A
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YGXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z1@Z @ 0x6990DE40 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YGXPAPAUFEATURE_STATE_CHANGE_SU.c)
 * Callees:
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z1@Z @ 0x6990DFC4 (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AAE_NXZ @ 0x699828A2 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AAE_NXZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
        RTL_SRWLOCK *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (__stdcall *a3)(void *),
        void *a4)
{
  bool v5; // zf
  void *v6; // [esp+14h] [ebp-18h] BYREF
  void (__stdcall *v7[4])(void *); // [esp+18h] [ebp-14h] BYREF
  int v8; // [esp+28h] [ebp-4h]

  v7[0] = a3;
  *a2 = 0;
  v5 = LOBYTE(this->Ptr) == 0;
  v6 = a4;
  if ( !v5 )
  {
    AcquireSRWLockExclusive(this + 4);
    v8 = 0;
    if ( wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock((wil::details::FeatureStateManager *)this) )
      wil::details_abi::SubscriptionList::SubscribeUnderLock(
        (wil::details_abi::SubscriptionList *)&this[13],
        a2,
        v7[0],
        v6);
    v8 = -1;
    if ( this != (RTL_SRWLOCK *)-16 )
    {
      v7[0] = (void (__stdcall *)(void *))&this[4];
      v6 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, v7);
    }
  }
}
