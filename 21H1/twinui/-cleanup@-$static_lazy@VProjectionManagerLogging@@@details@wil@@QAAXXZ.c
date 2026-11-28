/*
 * XREFs of ?cleanup@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QAAXXZ @ 0x1034519A
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_83d54751217f1f1c6ff553e99559aff4_@@CAXXZ @ 0x1033EC90 (-_lambda_invoker_cdecl_@_lambda_83d54751217f1f1c6ff553e99559aff4_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<ProjectionManagerLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`ProjectionManagerLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
