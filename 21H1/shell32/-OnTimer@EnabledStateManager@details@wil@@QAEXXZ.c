/*
 * XREFs of ?OnTimer@EnabledStateManager@details@wil@@QAEXXZ @ 0x6990A2E8
 * Callers:
 *     _lambda_2661d55a252888999c40ae12ee6f1cd7_::_lambda_invoker_stdcall_ @ 0x6996D430 (_lambda_2661d55a252888999c40ae12ee6f1cd7_--_lambda_invoker_stdcall_.c)
 *     ?_lambda_invoker_stdcall_@_lambda_c564bccc905f31bdce86a4ddfea345e8_@@CGXPAX@Z @ 0x699827B0 (-_lambda_invoker_stdcall_@_lambda_c564bccc905f31bdce86a4ddfea345e8_@@CGXPAX@Z.c)
 * Callees:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXXZ @ 0x6990E921 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::EnabledStateManager::OnTimer(RTL_SRWLOCK *this)
{
  void (__stdcall *v2)(PSRWLOCK); // [esp+4h] [ebp-Ch] BYREF
  RTL_SRWLOCK *v3; // [esp+8h] [ebp-8h] BYREF

  if ( LOBYTE(this->Ptr) )
  {
    AcquireSRWLockExclusive(this + 1);
    wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)this);
    LOBYTE(this[3].Ptr) = 0;
    if ( this != (RTL_SRWLOCK *)-4 )
    {
      v3 = this + 1;
      v2 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
    }
  }
}
