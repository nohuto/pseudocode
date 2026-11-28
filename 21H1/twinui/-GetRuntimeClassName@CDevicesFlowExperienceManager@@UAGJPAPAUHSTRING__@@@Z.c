/*
 * XREFs of ?GetRuntimeClassName@CDevicesFlowExperienceManager@@UAGJPAPAUHSTRING__@@@Z @ 0x10242ED0
 * Callers:
 *     ?GetRuntimeClassName@CDevicesFlowExperienceManager@@WBA@AGJPAPAUHSTRING__@@@Z @ 0x1015B2D0 (-GetRuntimeClassName@CDevicesFlowExperienceManager@@WBA@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDevicesFlowExperienceManager::GetRuntimeClassName(
        CDevicesFlowExperienceManager *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.DeviceDiscoveryExperienceManager", 0x42u, string);
}
