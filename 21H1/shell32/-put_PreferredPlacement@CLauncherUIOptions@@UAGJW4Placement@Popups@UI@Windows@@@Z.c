/*
 * XREFs of ?put_PreferredPlacement@CLauncherUIOptions@@UAGJW4Placement@Popups@UI@Windows@@@Z @ 0x69971210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherUIOptions::put_PreferredPlacement(int a1, int a2)
{
  *(_DWORD *)(a1 + 48) = a2;
  return 0;
}
