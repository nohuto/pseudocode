/*
 * XREFs of ?GetRuntimeClassName@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x101A1BE0
 * Callers:
 *     ?GetRuntimeClassName@CHostedFlyoutHandler@@W7AGJPAPAUHSTRING__@@@Z @ 0x101549B0 (-GetRuntimeClassName@CHostedFlyoutHandler@@W7AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WDE@AGJPAPAUHSTRING__@@@Z @ 0x10156590 (-GetRuntimeClassName@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WDE@AGJPAPAUHST.c)
 *     ?GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WGE@AGJPAPAUHSTRING__@@@Z @ 0x101565A0 (-GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WGE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CStorageLibraryUI@@WM@AGJPAPAUHSTRING__@@@Z @ 0x101621E0 (-GetRuntimeClassName@CStorageLibraryUI@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::GetRuntimeClassName(
        Windows::ApplicationModel::Actions::CMainWindowActivationInfo *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(&pszDefault, 0, string);
}
