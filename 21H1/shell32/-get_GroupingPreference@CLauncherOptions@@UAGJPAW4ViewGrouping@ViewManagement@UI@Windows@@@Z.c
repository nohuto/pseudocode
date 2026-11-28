/*
 * XREFs of ?get_GroupingPreference@CLauncherOptions@@UAGJPAW4ViewGrouping@ViewManagement@UI@Windows@@@Z @ 0x699710B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherOptions::get_GroupingPreference(
        CLauncherOptions *this,
        enum Windows::UI::ViewManagement::ViewGrouping *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this - 4);
  return 0;
}
