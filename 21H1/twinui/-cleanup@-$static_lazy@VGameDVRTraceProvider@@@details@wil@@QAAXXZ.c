/*
 * XREFs of ?cleanup@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAAXXZ @ 0x101DE2BC
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_00d724fbeaf65e45171967cda968f1f0_@@CAXXZ @ 0x101D66F0 (-_lambda_invoker_cdecl_@_lambda_00d724fbeaf65e45171967cda968f1f0_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<GameDVRTraceProvider>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
