/*
 * XREFs of ?cleanup@?$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QAAXXZ @ 0x104081D9
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_a1bdc8a554a388edd1c26215ea8a5ad4_@@CAXXZ @ 0x104078E0 (-_lambda_invoker_cdecl_@_lambda_a1bdc8a554a388edd1c26215ea8a5ad4_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _InitOnceBeginInitialize@16 @ 0x10126B57 (_InitOnceBeginInitialize@16.c)
 */

int wil::details::static_lazy<CoCreateInstanceAsSystemLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`CoCreateInstanceAsSystemLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
