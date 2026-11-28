/*
 * XREFs of ?OnSRUMTimer@FeatureStateManager@details@wil@@QAEXXZ @ 0x6990DCC5
 * Callers:
 *     _lambda_258f5224b53a55ce40a9b756bd0c10b5_::_lambda_invoker_stdcall_ @ 0x6996CDE0 (_lambda_258f5224b53a55ce40a9b756bd0c10b5_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?RecordCachedSRUMUsageUnderLock@FeatureStateManager@details@wil@@AAEXXZ @ 0x6990E297 (-RecordCachedSRUMUsageUnderLock@FeatureStateManager@details@wil@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::FeatureStateManager::OnSRUMTimer(RTL_SRWLOCK *this)
{
  void (__stdcall *v2)(PSRWLOCK); // [esp+4h] [ebp-Ch] BYREF
  RTL_SRWLOCK *v3; // [esp+8h] [ebp-8h] BYREF

  if ( LOBYTE(this->Ptr) )
  {
    AcquireSRWLockExclusive(this + 5);
    wil::details::FeatureStateManager::RecordCachedSRUMUsageUnderLock((wil::details::FeatureStateManager *)this);
    LOBYTE(this[8].Ptr) = 0;
    if ( this != (RTL_SRWLOCK *)-20 )
    {
      v3 = this + 5;
      v2 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
    }
  }
}
