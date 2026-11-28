/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_bcea4458317fe861b7774e84d7b5f08b_@@CAXXZ @ 0x69C37830
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECommonPeopleTelemetry@@UAEPAXI@Z @ 0x69964D00 (--_ECommonPeopleTelemetry@@UAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __cdecl _lambda_bcea4458317fe861b7774e84d7b5f08b_::_lambda_invoker_cdecl_()
{
  LPVOID Context; // [esp+0h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+4h] [ebp-8h] BYREF

  if ( InitOnceBeginInitialize(&`TaskbarPinningTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      CommonPeopleTelemetry::`vector deleting destructor'((CommonPeopleTelemetry *)Context, 0);
  }
}
