/*
 * XREFs of ?GetEnabledSystemMenuItems@ApplicationViewTitlebarConfiguration@@UAGJPAW4TITLE_BAR_SYSTEM_MENU_ITEMS@@@Z @ 0x101E7E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewTitlebarConfiguration::GetEnabledSystemMenuItems(
        ApplicationViewTitlebarConfiguration *this,
        enum TITLE_BAR_SYSTEM_MENU_ITEMS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 14);
  return *((_DWORD *)this + 14) != 0 ? 0 : -2147023728;
}
