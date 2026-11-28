/*
 * XREFs of ?ShowFlyout@CTrayBatteryFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x180227150
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z @ 0x18022AF04 (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CTrayBatteryFlyoutExperienceManager::ShowFlyout(
        __int64 a1,
        const struct Windows::Foundation::Rect *a2)
{
  return CBaseTrayFlyoutExperienceManager::ShowFlyout(*(CBaseTrayFlyoutExperienceManager **)(a1 + 48), a2, 0LL);
}
