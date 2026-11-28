/*
 * XREFs of ?cleanup@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QAAXXZ @ 0x101A76CF
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_7ea47b9b4c1230d4f89ecb9742e2c0cf_@@CAXXZ @ 0x101A4F20 (-_lambda_invoker_cdecl_@_lambda_7ea47b9b4c1230d4f89ecb9742e2c0cf_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<wil::details::FeatureLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
