/*
 * XREFs of ?cleanup@?$static_lazy@VScalingCompatLogging@@@details@wil@@QAAXXZ @ 0x103F81BA
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_84c8f979c53229b32df2d5031d33df2a_@@CAXXZ @ 0x103F7EB0 (-_lambda_invoker_cdecl_@_lambda_84c8f979c53229b32df2d5031d33df2a_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _InitOnceBeginInitialize@16 @ 0x10126B57 (_InitOnceBeginInitialize@16.c)
 */

int wil::details::static_lazy<ScalingCompatLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`ScalingCompatLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
