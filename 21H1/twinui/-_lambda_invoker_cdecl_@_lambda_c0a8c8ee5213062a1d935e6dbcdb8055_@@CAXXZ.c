/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_c0a8c8ee5213062a1d935e6dbcdb8055_@@CAXXZ @ 0x103EE180
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MAE@XZ @ 0x100AE5B1 (--1TraceLoggingProvider@wil@@MAE@XZ.c)
 */

void __cdecl _lambda_c0a8c8ee5213062a1d935e6dbcdb8055_::_lambda_invoker_cdecl_()
{
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  if ( InitOnceBeginInitialize(&`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      wil::TraceLoggingProvider::~TraceLoggingProvider((wil::TraceLoggingProvider *)Context);
  }
}
