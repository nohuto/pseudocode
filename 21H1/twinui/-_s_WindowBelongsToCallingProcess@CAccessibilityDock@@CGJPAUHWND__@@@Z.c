/*
 * XREFs of ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CGJPAUHWND__@@@Z @ 0x101A0B19
 * Callers:
 *     ?ReserveDockingSpace@CAccessibilityDock@@UAGJPAUHWND__@@PAUHMONITOR__@@I@Z @ 0x1019FB40 (-ReserveDockingSpace@CAccessibilityDock@@UAGJPAUHWND__@@PAUHMONITOR__@@I@Z.c)
 *     ?UndockWindow@CAccessibilityDock@@UAGJPAUHWND__@@@Z @ 0x101A0710 (-UndockWindow@CAccessibilityDock@@UAGJPAUHWND__@@@Z.c)
 * Callees:
 *     ?GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z @ 0x103E2BAE (-GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z.c)
 */

int __thiscall CAccessibilityDock::_s_WindowBelongsToCallingProcess(HWND this)
{
  int result; // eax
  DWORD dwProcessId; // [esp+4h] [ebp-8h] BYREF
  int v4; // [esp+8h] [ebp-4h] BYREF

  result = CallerIdentity::GetCallingProcessId(0, &v4);
  if ( result >= 0 )
  {
    GetWindowThreadProcessId(this, &dwProcessId);
    return dwProcessId != v4 ? 0x80070005 : 0;
  }
  return result;
}
