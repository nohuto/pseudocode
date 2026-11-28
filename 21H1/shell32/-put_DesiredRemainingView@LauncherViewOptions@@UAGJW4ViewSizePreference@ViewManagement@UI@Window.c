/*
 * XREFs of ?put_DesiredRemainingView@LauncherViewOptions@@UAGJW4ViewSizePreference@ViewManagement@UI@Windows@@@Z @ 0x69971150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall LauncherViewOptions::put_DesiredRemainingView(int a1, int a2)
{
  *(_DWORD *)(a1 + 36) = a2;
  return 0;
}
