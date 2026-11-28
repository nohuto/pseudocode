/*
 * XREFs of ?cleanup@?$static_lazy@VCCriticalFailureLogging@@@details@wil@@QAAXXZ @ 0x103CC6E1
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_6648f72848ff543a6ba5c213c62e1a4d_@@CAXXZ @ 0x103CC180 (-_lambda_invoker_cdecl_@_lambda_6648f72848ff543a6ba5c213c62e1a4d_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<CCriticalFailureLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`CCriticalFailureLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
