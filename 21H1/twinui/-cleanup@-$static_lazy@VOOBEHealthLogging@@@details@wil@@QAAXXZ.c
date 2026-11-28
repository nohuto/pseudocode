/*
 * XREFs of ?cleanup@?$static_lazy@VOOBEHealthLogging@@@details@wil@@QAAXXZ @ 0x103F7016
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_c921ec869c7fab79991c388a53b67091_@@CAXXZ @ 0x103F44D0 (-_lambda_invoker_cdecl_@_lambda_c921ec869c7fab79991c388a53b67091_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<OOBEHealthLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`OOBEHealthLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
