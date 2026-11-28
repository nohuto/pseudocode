/*
 * XREFs of ?cleanup@?$static_lazy@VAutoplayUILogging@@@details@wil@@QAAXXZ @ 0x101D3F41
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_b11d203b16e785e523d54c5386ac6501_@@CAXXZ @ 0x101CDCA0 (-_lambda_invoker_cdecl_@_lambda_b11d203b16e785e523d54c5386ac6501_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<AutoplayUILogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`AutoplayUILogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
