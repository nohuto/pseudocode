/*
 * XREFs of ?cleanup@?$static_lazy@VClickNoteLogging@@@details@wil@@QAAXXZ @ 0x10352019
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_d1e0077d276dd5d2c74a259ecc59a681_@@CAXXZ @ 0x1034A1A0 (-_lambda_invoker_cdecl_@_lambda_d1e0077d276dd5d2c74a259ecc59a681_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<ClickNoteLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`ClickNoteLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
