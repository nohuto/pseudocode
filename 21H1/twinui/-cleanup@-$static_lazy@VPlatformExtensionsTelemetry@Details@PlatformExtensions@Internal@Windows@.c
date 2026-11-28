/*
 * XREFs of ?cleanup@?$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@details@wil@@QAAXXZ @ 0x102163FC
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_b81a526ef198397bf5f46a419c2ab68e_@@CAXXZ @ 0x102137F0 (-_lambda_invoker_cdecl_@_lambda_b81a526ef198397bf5f46a419c2ab68e_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(
             &`Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::Instance'::`2'::wrapper,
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
