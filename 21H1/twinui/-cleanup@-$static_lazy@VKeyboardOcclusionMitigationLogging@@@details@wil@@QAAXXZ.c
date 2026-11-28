/*
 * XREFs of ?cleanup@?$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QAAXXZ @ 0x102AEEC4
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_05162548482de5c532332c1d2d39a0ab_@@CAXXZ @ 0x102AE3C0 (-_lambda_invoker_cdecl_@_lambda_05162548482de5c532332c1d2d39a0ab_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(
             &`KeyboardOcclusionMitigationLogging::Instance'::`2'::wrapper,
             1u,
             &fPending,
             &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
