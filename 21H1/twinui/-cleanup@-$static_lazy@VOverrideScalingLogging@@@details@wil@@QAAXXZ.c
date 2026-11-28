/*
 * XREFs of ?cleanup@?$static_lazy@VOverrideScalingLogging@@@details@wil@@QAAXXZ @ 0x10300834
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_e67ec9e630cb8fbd8c584dbddf6a9ad0_@@CAXXZ @ 0x103002E0 (-_lambda_invoker_cdecl_@_lambda_e67ec9e630cb8fbd8c584dbddf6a9ad0_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<OverrideScalingLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`OverrideScalingLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
