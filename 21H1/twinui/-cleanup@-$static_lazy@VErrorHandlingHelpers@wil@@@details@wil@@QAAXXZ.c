/*
 * XREFs of ?cleanup@?$static_lazy@VErrorHandlingHelpers@wil@@@details@wil@@QAAXXZ @ 0x1019C5C8
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_cd171de1cb9283cefce09157431a5d43_@@CAXXZ @ 0x1019AC50 (-_lambda_invoker_cdecl_@_lambda_cd171de1cb9283cefce09157431a5d43_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<wil::ErrorHandlingHelpers>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
