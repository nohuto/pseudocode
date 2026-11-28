/*
 * XREFs of ?GetRuntimeClassName@CDevicePickerExperienceManager@@UAGJPAPAUHSTRING__@@@Z @ 0x102469A0
 * Callers:
 *     ?GetRuntimeClassName@CDevicePickerExperienceManager@@WM@AGJPAPAUHSTRING__@@@Z @ 0x1015B560 (-GetRuntimeClassName@CDevicePickerExperienceManager@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDevicePickerExperienceManager::GetRuntimeClassName(
        CDevicePickerExperienceManager *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.DevicePickerExperienceManager", 0x3Fu, string);
}
