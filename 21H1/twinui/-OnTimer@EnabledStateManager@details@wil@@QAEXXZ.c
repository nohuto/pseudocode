/*
 * XREFs of ?OnTimer@EnabledStateManager@details@wil@@QAEXXZ @ 0x100CF792
 * Callers:
 *     _lambda_2661d55a252888999c40ae12ee6f1cd7_::_lambda_invoker_stdcall_ @ 0x100AE5A0 (_lambda_2661d55a252888999c40ae12ee6f1cd7_--_lambda_invoker_stdcall_.c)
 *     ?_lambda_invoker_stdcall_@_lambda_c564bccc905f31bdce86a4ddfea345e8_@@CGXPAX@Z @ 0x1012B0C0 (-_lambda_invoker_stdcall_@_lambda_c564bccc905f31bdce86a4ddfea345e8_@@CGXPAX@Z.c)
 * Callees:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXXZ @ 0x100CFB25 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::EnabledStateManager::OnTimer(RTL_SRWLOCK *this)
{
  void (__stdcall *v2)(PSRWLOCK); // [esp+10h] [ebp-14h] BYREF
  _DWORD v3[4]; // [esp+14h] [ebp-10h] BYREF

  if ( LOBYTE(this->Ptr) )
  {
    AcquireSRWLockExclusive(this + 1);
    wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)this);
    LOBYTE(this[3].Ptr) = 0;
    v3[3] = 0;
    if ( this != (RTL_SRWLOCK *)-4 )
    {
      v3[0] = this + 1;
      v2 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, v3);
    }
  }
}
