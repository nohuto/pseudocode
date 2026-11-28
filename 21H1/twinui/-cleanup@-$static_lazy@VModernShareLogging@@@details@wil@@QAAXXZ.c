/*
 * XREFs of ?cleanup@?$static_lazy@VModernShareLogging@@@details@wil@@QAAXXZ @ 0x10380374
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_6fffd0a51eb526c0d942bf1301802d1b_@@CAXXZ @ 0x1037C9A0 (-_lambda_invoker_cdecl_@_lambda_6fffd0a51eb526c0d942bf1301802d1b_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<ModernShareLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`ModernShareLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
