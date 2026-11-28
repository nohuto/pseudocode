/*
 * XREFs of ?cleanup@?$static_lazy@VAppCloselogging@@@details@wil@@QAAXXZ @ 0x101B30A5
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_1e8a93b005beb4746f0f1ec1a1d7b4a3_@@CAXXZ @ 0x101AFBD0 (-_lambda_invoker_cdecl_@_lambda_1e8a93b005beb4746f0f1ec1a1d7b4a3_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<AppCloselogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`AppCloselogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
