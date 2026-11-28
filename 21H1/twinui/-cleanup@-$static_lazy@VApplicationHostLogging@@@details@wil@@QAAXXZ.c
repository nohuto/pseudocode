/*
 * XREFs of ?cleanup@?$static_lazy@VApplicationHostLogging@@@details@wil@@QAAXXZ @ 0x101B6508
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_7ccd9e3125ae6876875d4d298cfc20b9_@@CAXXZ @ 0x101B4270 (-_lambda_invoker_cdecl_@_lambda_7ccd9e3125ae6876875d4d298cfc20b9_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<ApplicationHostLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`ApplicationHostLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
