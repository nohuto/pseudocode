/*
 * XREFs of ?cleanup@?$static_lazy@VOpenWithLogging@@@details@wil@@QAAXXZ @ 0x1028B930
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_f42e7cbea3eccd68eea151af7fafa019_@@CAXXZ @ 0x10282A40 (-_lambda_invoker_cdecl_@_lambda_f42e7cbea3eccd68eea151af7fafa019_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<OpenWithLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
