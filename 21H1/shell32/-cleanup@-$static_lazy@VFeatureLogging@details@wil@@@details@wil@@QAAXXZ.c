/*
 * XREFs of ?cleanup@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QAAXXZ @ 0x69964D7B
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_7ea47b9b4c1230d4f89ecb9742e2c0cf_@@CAXXZ @ 0x699831F0 (-_lambda_invoker_cdecl_@_lambda_7ea47b9b4c1230d4f89ecb9742e2c0cf_@@CAXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int wil::details::static_lazy<wil::details::FeatureLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+4h] [ebp-8h] BYREF

  result = InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
