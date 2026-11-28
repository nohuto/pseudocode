/*
 * XREFs of ?cleanup@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QAAXXZ @ 0x103472EC
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_eb06228c57b5adf3b508afb88654ccaf_@@CAXXZ @ 0x10345B30 (-_lambda_invoker_cdecl_@_lambda_eb06228c57b5adf3b508afb88654ccaf_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<QuietHoursServiceTraceProvider>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`QuietHoursServiceTraceProvider::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
