/*
 * XREFs of ?cleanup@?$static_lazy@VDisplayLogging@@@details@wil@@QAAXXZ @ 0x10404C76
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_1c03640ce2737d5b6581ebbf274f9a30_@@CAXXZ @ 0x10402060 (-_lambda_invoker_cdecl_@_lambda_1c03640ce2737d5b6581ebbf274f9a30_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<DisplayLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`DisplayLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
