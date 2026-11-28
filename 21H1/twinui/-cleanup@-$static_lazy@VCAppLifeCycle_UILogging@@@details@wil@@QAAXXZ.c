/*
 * XREFs of ?cleanup@?$static_lazy@VCAppLifeCycle_UILogging@@@details@wil@@QAAXXZ @ 0x1013EBE6
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_8a36f8056b763c3cc2b7ee6c4b6fd374_@@CAXXZ @ 0x1013E670 (-_lambda_invoker_cdecl_@_lambda_8a36f8056b763c3cc2b7ee6c4b6fd374_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<CAppLifeCycle_UILogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`CAppLifeCycle_UILogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
