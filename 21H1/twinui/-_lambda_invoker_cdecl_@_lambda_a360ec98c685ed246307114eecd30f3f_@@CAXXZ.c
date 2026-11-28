/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_a360ec98c685ed246307114eecd30f3f_@@CAXXZ @ 0x102C82F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MAE@XZ @ 0x100AE5B1 (--1TraceLoggingProvider@wil@@MAE@XZ.c)
 */

void __cdecl _lambda_a360ec98c685ed246307114eecd30f3f_::_lambda_invoker_cdecl_()
{
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  if ( InitOnceBeginInitialize(
         &`Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::Instance'::`2'::wrapper,
         1u,
         &fPending,
         &Context) )
  {
    if ( !fPending )
      wil::TraceLoggingProvider::~TraceLoggingProvider((wil::TraceLoggingProvider *)Context);
  }
}
