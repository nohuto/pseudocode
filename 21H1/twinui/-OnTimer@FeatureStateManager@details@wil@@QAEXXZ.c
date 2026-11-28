/*
 * XREFs of ?OnTimer@FeatureStateManager@details@wil@@QAEXXZ @ 0x100A1412
 * Callers:
 *     _lambda_a51444ad8368ae975c3855d6a9f2f637_::_lambda_invoker_stdcall_ @ 0x100A1DF0 (_lambda_a51444ad8368ae975c3855d6a9f2f637_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QAEXXZ @ 0x100CF7E2 (-RecordUsage@FeatureStateData@details_abi@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::FeatureStateManager::OnTimer(RTL_SRWLOCK *this)
{
  wil::details_abi::FeatureStateData *Ptr; // ecx
  void (__stdcall *v3)(PSRWLOCK); // [esp+10h] [ebp-14h] BYREF
  RTL_SRWLOCK *v4; // [esp+14h] [ebp-10h] BYREF
  int v5; // [esp+20h] [ebp-4h]

  if ( LOBYTE(this->Ptr) )
  {
    AcquireSRWLockExclusive(this + 4);
    BYTE1(this[8].Ptr) = 0;
    v5 = 0;
    if ( this != (RTL_SRWLOCK *)-16 )
    {
      v4 = this + 4;
      v3 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
    }
    v5 = -1;
    Ptr = (wil::details_abi::FeatureStateData *)this[3].Ptr;
    if ( Ptr )
      wil::details_abi::FeatureStateData::RecordUsage(Ptr);
  }
}
