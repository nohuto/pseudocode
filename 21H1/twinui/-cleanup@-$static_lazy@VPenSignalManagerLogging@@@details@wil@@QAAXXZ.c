/*
 * XREFs of ?cleanup@?$static_lazy@VPenSignalManagerLogging@@@details@wil@@QAAXXZ @ 0x1035492A
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_ee0aab4165f1bbd6ab68260800463fbf_@@CAXXZ @ 0x10353550 (-_lambda_invoker_cdecl_@_lambda_ee0aab4165f1bbd6ab68260800463fbf_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<PenSignalManagerLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`PenSignalManagerLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
