/*
 * XREFs of ?OnSRUMTimer@FeatureStateManager@details@wil@@QAEXXZ @ 0x101A6717
 * Callers:
 *     _lambda_258f5224b53a55ce40a9b756bd0c10b5_::_lambda_invoker_stdcall_ @ 0x101A4F30 (_lambda_258f5224b53a55ce40a9b756bd0c10b5_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?RecordCachedSRUMUsageUnderLock@FeatureStateManager@details@wil@@AAEXXZ @ 0x101A6ABF (-RecordCachedSRUMUsageUnderLock@FeatureStateManager@details@wil@@AAEXXZ.c)
 */

void __thiscall wil::details::FeatureStateManager::OnSRUMTimer(RTL_SRWLOCK *this)
{
  void (__stdcall *v2)(PSRWLOCK); // [esp+10h] [ebp-14h] BYREF
  _DWORD v3[4]; // [esp+14h] [ebp-10h] BYREF

  if ( LOBYTE(this->Ptr) )
  {
    AcquireSRWLockExclusive(this + 5);
    wil::details::FeatureStateManager::RecordCachedSRUMUsageUnderLock((wil::details::FeatureStateManager *)this);
    LOBYTE(this[8].Ptr) = 0;
    v3[3] = 0;
    if ( this != (RTL_SRWLOCK *)-20 )
    {
      v3[0] = this + 5;
      v2 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, v3);
    }
  }
}
