/*
 * XREFs of ?cleanup@?$static_lazy@VSettingsAppLogging@@@details@wil@@QAAXXZ @ 0x102820A0
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_48fdc52f621bf7f19f2264c2501ca092_@@CAXXZ @ 0x1027AAA0 (-_lambda_invoker_cdecl_@_lambda_48fdc52f621bf7f19f2264c2501ca092_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<SettingsAppLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(
             (LPINIT_ONCE)&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS.SpinCount,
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
