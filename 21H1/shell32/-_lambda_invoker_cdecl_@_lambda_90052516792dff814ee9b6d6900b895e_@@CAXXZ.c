/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_90052516792dff814ee9b6d6900b895e_@@CAXXZ @ 0x6996D800
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECommonPeopleTelemetry@@UAEPAXI@Z @ 0x69964D00 (--_ECommonPeopleTelemetry@@UAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __cdecl _lambda_90052516792dff814ee9b6d6900b895e_::_lambda_invoker_cdecl_()
{
  LPVOID Context; // [esp+0h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+4h] [ebp-8h] BYREF

  if ( InitOnceBeginInitialize(&`Shell32LoggingTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      CommonPeopleTelemetry::`vector deleting destructor'((CommonPeopleTelemetry *)Context, 0);
  }
}
