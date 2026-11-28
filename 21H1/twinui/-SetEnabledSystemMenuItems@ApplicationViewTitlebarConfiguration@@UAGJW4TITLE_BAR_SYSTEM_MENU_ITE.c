/*
 * XREFs of ?SetEnabledSystemMenuItems@ApplicationViewTitlebarConfiguration@@UAGJW4TITLE_BAR_SYSTEM_MENU_ITEMS@@@Z @ 0x100D15C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewTitlebarConfiguration::SetEnabledSystemMenuItems(int a1, int a2)
{
  *(_DWORD *)(a1 + 56) = a2;
  return 0;
}
