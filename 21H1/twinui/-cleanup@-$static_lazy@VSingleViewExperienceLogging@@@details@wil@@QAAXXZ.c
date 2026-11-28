/*
 * XREFs of ?cleanup@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QAAXXZ @ 0x10243728
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_a39fdb45e4de002e3a5b60d77a1a4f1d_@@CAXXZ @ 0x10242BC0 (-_lambda_invoker_cdecl_@_lambda_a39fdb45e4de002e3a5b60d77a1a4f1d_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<SingleViewExperienceLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`SingleViewExperienceLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
