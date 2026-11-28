/*
 * XREFs of ?cleanup@?$static_lazy@VShareUXLogging@@@details@wil@@QAAXXZ @ 0x1024E0BE
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_aa5dac6976438452bd542997233f587b_@@CAXXZ @ 0x1024B770 (-_lambda_invoker_cdecl_@_lambda_aa5dac6976438452bd542997233f587b_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<ShareUXLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`ShareUXLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
