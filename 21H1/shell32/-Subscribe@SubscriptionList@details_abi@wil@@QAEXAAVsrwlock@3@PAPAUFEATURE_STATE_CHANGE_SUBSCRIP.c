/*
 * XREFs of ?Subscribe@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@PAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z2@Z @ 0x6990DF61
 * Callers:
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AAEXXZ @ 0x6990E02E (-EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AAEXXZ.c)
 * Callees:
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z1@Z @ 0x6990DFC4 (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall wil::details_abi::SubscriptionList::Subscribe(
        wil::details_abi::SubscriptionList *this,
        void (__stdcall *SRWLock)(PSRWLOCK SRWLock),
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a3,
        void (__stdcall *a4)(void *),
        void *a5)
{
  void (__stdcall *v5)(PSRWLOCK); // [esp+14h] [ebp-18h] BYREF
  wil::details_abi::SubscriptionList *v6[5]; // [esp+18h] [ebp-14h] BYREF

  v6[0] = this;
  v5 = SRWLock;
  AcquireSRWLockExclusive((PSRWLOCK)SRWLock);
  wil::details_abi::SubscriptionList::SubscribeUnderLock(v6[0], a3, a4, a5);
  v6[4] = (wil::details_abi::SubscriptionList *)-1;
  if ( SRWLock )
  {
    v6[0] = (wil::details_abi::SubscriptionList *)v5;
    v5 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, v6);
  }
}
