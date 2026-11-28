/*
 * XREFs of ?cleanup@?$static_lazy@VMTCUILogging@@@details@wil@@QAAXXZ @ 0x103C2A58
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_7335f4f6a6dc289bd7df1855ea5aa9f5_@@CAXXZ @ 0x103BFC50 (-_lambda_invoker_cdecl_@_lambda_7335f4f6a6dc289bd7df1855ea5aa9f5_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<MTCUILogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`MTCUILogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
