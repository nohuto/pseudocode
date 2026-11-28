/*
 * XREFs of ?cleanup@?$static_lazy@VTwinUISwitcherLogging@@@details@wil@@QAAXXZ @ 0x102C1B37
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_f5b15522eebab6685c845c6a7772b5d9_@@CAXXZ @ 0x102B8CF0 (-_lambda_invoker_cdecl_@_lambda_f5b15522eebab6685c845c6a7772b5d9_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<TwinUISwitcherLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`TwinUISwitcherLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
