/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_a4e474f456e353d92f3ea338b41b96e0_@@CAXXZ @ 0x103F7EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MAE@XZ @ 0x100AE5B1 (--1TraceLoggingProvider@wil@@MAE@XZ.c)
 *     _InitOnceBeginInitialize@16 @ 0x10126B57 (_InitOnceBeginInitialize@16.c)
 */

void __cdecl _lambda_a4e474f456e353d92f3ea338b41b96e0_::_lambda_invoker_cdecl_()
{
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  if ( InitOnceBeginInitialize(
         &`ScalingCompatTelemetry::CScalingCompatTelemetry::Instance'::`2'::wrapper,
         1u,
         &fPending,
         &Context) )
  {
    if ( !fPending )
      wil::TraceLoggingProvider::~TraceLoggingProvider((wil::TraceLoggingProvider *)Context);
  }
}
