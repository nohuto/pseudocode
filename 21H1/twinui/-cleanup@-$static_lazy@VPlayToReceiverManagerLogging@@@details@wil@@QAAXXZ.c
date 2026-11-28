/*
 * XREFs of ?cleanup@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QAAXXZ @ 0x1033E9F6
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_08f82d54ce8814af600c71845606720a_@@CAXXZ @ 0x1033D9F0 (-_lambda_invoker_cdecl_@_lambda_08f82d54ce8814af600c71845606720a_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<PlayToReceiverManagerLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`PlayToReceiverManagerLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
