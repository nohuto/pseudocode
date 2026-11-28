/*
 * XREFs of ?cleanup@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAAXXZ @ 0x103BCAB7
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_c77b164281f3f829e3759355e6056447_@@CAXXZ @ 0x103BC820 (-_lambda_invoker_cdecl_@_lambda_c77b164281f3f829e3759355e6056447_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<WindowMessageServiceLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`WindowMessageServiceLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
