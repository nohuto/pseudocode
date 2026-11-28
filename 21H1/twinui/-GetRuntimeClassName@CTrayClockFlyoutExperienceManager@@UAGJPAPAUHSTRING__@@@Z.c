/*
 * XREFs of ?GetRuntimeClassName@CTrayClockFlyoutExperienceManager@@UAGJPAPAUHSTRING__@@@Z @ 0x102424A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTrayClockFlyoutExperienceManager::GetRuntimeClassName(
        CTrayClockFlyoutExperienceManager *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.TrayClockFlyoutExperienceManager", 0x42u, string);
}
