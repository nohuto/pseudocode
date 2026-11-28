/*
 * XREFs of ?GetRuntimeClassName@CTrayBatteryFlyoutExperienceManager@@UAGJPAPAUHSTRING__@@@Z @ 0x10242990
 * Callers:
 *     ?GetRuntimeClassName@CTrayBatteryFlyoutExperienceManager@@W7AGJPAPAUHSTRING__@@@Z @ 0x1015B250 (-GetRuntimeClassName@CTrayBatteryFlyoutExperienceManager@@W7AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTrayBatteryFlyoutExperienceManager::GetRuntimeClassName(
        CTrayBatteryFlyoutExperienceManager *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.TrayBatteryFlyoutExperienceManager", 0x44u, string);
}
