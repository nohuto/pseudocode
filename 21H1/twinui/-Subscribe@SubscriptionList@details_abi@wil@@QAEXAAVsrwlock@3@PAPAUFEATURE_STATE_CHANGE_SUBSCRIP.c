/*
 * XREFs of ?Subscribe@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@PAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z2@Z @ 0x10106E79
 * Callers:
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AAEXXZ @ 0x10106F34 (-EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AAEXXZ.c)
 * Callees:
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z1@Z @ 0x10106ECB (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details_abi::SubscriptionList::Subscribe(
        wil::details_abi::SubscriptionList *this,
        PSRWLOCK SRWLock,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a3,
        void (__stdcall *a4)(void *),
        void *a5)
{
  void (__stdcall *v6)(PSRWLOCK); // [esp+10h] [ebp-14h] BYREF
  _DWORD v7[4]; // [esp+14h] [ebp-10h] BYREF

  AcquireSRWLockExclusive(SRWLock);
  wil::details_abi::SubscriptionList::SubscribeUnderLock(this, a3, a4, a5);
  v7[3] = 0;
  if ( SRWLock )
  {
    v7[0] = SRWLock;
    v6 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, v7);
  }
}
