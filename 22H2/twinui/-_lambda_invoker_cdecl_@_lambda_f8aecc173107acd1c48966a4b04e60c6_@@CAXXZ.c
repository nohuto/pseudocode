/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_f8aecc173107acd1c48966a4b04e60c6_@@CAXXZ @ 0x1803D6A30
 * Callers:
 *     <none>
 * Callees:
 *     ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x18012A570 (--_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z.c)
 */

void _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( InitOnceBeginInitialize(&`TabletModeControllerTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      TouchPadGestureTelemetryImpl::`vector deleting destructor'((TouchPadGestureTelemetryImpl *)Context, 0);
  }
}
