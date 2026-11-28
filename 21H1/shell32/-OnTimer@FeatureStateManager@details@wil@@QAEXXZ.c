/*
 * XREFs of ?OnTimer@FeatureStateManager@details@wil@@QAEXXZ @ 0x6996B348
 * Callers:
 *     _lambda_a51444ad8368ae975c3855d6a9f2f637_::_lambda_invoker_stdcall_ @ 0x6996D660 (_lambda_a51444ad8368ae975c3855d6a9f2f637_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QAEXXZ @ 0x6990DC28 (-RecordUsage@FeatureStateData@details_abi@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::FeatureStateManager::OnTimer(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *Ptr; // ecx
  void (__stdcall *v3)(PSRWLOCK); // [esp+4h] [ebp-Ch] BYREF
  RTL_SRWLOCK *v4; // [esp+8h] [ebp-8h] BYREF

  if ( LOBYTE(this->Ptr) )
  {
    AcquireSRWLockExclusive(this + 4);
    BYTE1(this[8].Ptr) = 0;
    if ( this != (RTL_SRWLOCK *)-16 )
    {
      v4 = this + 4;
      v3 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
    }
    Ptr = (RTL_SRWLOCK *)this[3].Ptr;
    if ( Ptr )
      wil::details_abi::FeatureStateData::RecordUsage(Ptr);
  }
}
