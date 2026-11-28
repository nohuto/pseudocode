/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_37632a28c5cf78dc335bd57c9e0f6034_@@CAXXZ @ 0x101E9F20
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MAE@XZ @ 0x100AE5B1 (--1TraceLoggingProvider@wil@@MAE@XZ.c)
 */

void __cdecl _lambda_37632a28c5cf78dc335bd57c9e0f6034_::_lambda_invoker_cdecl_()
{
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  if ( InitOnceBeginInitialize(&`OverlayModeTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      wil::TraceLoggingProvider::~TraceLoggingProvider((wil::TraceLoggingProvider *)Context);
  }
}
