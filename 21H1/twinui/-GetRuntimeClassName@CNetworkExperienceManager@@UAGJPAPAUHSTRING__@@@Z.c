/*
 * XREFs of ?GetRuntimeClassName@CNetworkExperienceManager@@UAGJPAPAUHSTRING__@@@Z @ 0x10247AE0
 * Callers:
 *     ?GetRuntimeClassName@CNetworkExperienceManager@@W7AGJPAPAUHSTRING__@@@Z @ 0x1015B620 (-GetRuntimeClassName@CNetworkExperienceManager@@W7AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CNetworkExperienceManager::GetRuntimeClassName(CNetworkExperienceManager *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.NetworkFlyoutExperienceManager", 0x40u, string);
}
