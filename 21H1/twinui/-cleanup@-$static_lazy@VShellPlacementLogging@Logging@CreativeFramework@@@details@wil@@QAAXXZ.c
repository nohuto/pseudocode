/*
 * XREFs of ?cleanup@?$static_lazy@VShellPlacementLogging@Logging@CreativeFramework@@@details@wil@@QAAXXZ @ 0x1024B50E
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_e6bc14fa60163bac02b73a98f72725e1_@@CAXXZ @ 0x10248090 (-_lambda_invoker_cdecl_@_lambda_e6bc14fa60163bac02b73a98f72725e1_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<CreativeFramework::Logging::ShellPlacementLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(
             &`CreativeFramework::Logging::ShellPlacementLogging::Instance'::`2'::wrapper,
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
