/*
 * XREFs of ?cleanup@?$static_lazy@VImmersiveIconsLogging@@@details@wil@@QAAXXZ @ 0x103D2FFA
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_01cd4dd2c6c0a7b440fad03fb71cebc8_@@CAXXZ @ 0x103D0990 (-_lambda_invoker_cdecl_@_lambda_01cd4dd2c6c0a7b440fad03fb71cebc8_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<ImmersiveIconsLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`ImmersiveIconsLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
