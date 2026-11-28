/*
 * XREFs of ?GetTrustLevel@CTrayMtcUvcFlyoutExperienceManager@@UAGJPAW4TrustLevel@@@Z @ 0x100D0C00
 * Callers:
 *     ?GetTrustLevel@CShellExperienceDispatcher@@WFA@AGJPAW4TrustLevel@@@Z @ 0x10154120 (-GetTrustLevel@CShellExperienceDispatcher@@WFA@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CShellExperienceDispatcher@@WFE@AGJPAW4TrustLevel@@@Z @ 0x10154130 (-GetTrustLevel@CShellExperienceDispatcher@@WFE@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CShellExperienceDispatcher@@WFM@AGJPAW4TrustLevel@@@Z @ 0x10154140 (-GetTrustLevel@CShellExperienceDispatcher@@WFM@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CSoftLandingExperienceManager@@WBI@AGJPAW4TrustLevel@@@Z @ 0x10154150 (-GetTrustLevel@CSoftLandingExperienceManager@@WBI@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WEM@AGJPAW4TrustLevel@@@Z @ 0x10157230 (-GetTrustLevel@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WEM@AGJPAW4T.c)
 *     ?GetTrustLevel@CNetworkExperienceManager@@W7AGJPAW4TrustLevel@@@Z @ 0x10158E90 (-GetTrustLevel@CNetworkExperienceManager@@W7AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CShellExperienceManagerFactory@@WDM@AGJPAW4TrustLevel@@@Z @ 0x1015AED0 (-GetTrustLevel@CShellExperienceManagerFactory@@WDM@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CDevicesFlowExperienceManager@@WBA@AGJPAW4TrustLevel@@@Z @ 0x1015B070 (-GetTrustLevel@CDevicesFlowExperienceManager@@WBA@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CPenWorkspaceExperienceManager@@WBE@AGJPAW4TrustLevel@@@Z @ 0x1015B410 (-GetTrustLevel@CPenWorkspaceExperienceManager@@WBE@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CDevicePickerExperienceManager@@WM@AGJPAW4TrustLevel@@@Z @ 0x1015B570 (-GetTrustLevel@CDevicePickerExperienceManager@@WM@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CSoftLandingExperienceManager@@WCA@AGJPAW4TrustLevel@@@Z @ 0x1015B700 (-GetTrustLevel@CSoftLandingExperienceManager@@WCA@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CPenWorkspaceExperienceManager@@WCE@AGJPAW4TrustLevel@@@Z @ 0x1015BAB0 (-GetTrustLevel@CPenWorkspaceExperienceManager@@WCE@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CCachedFileUpdateManager@@W3AGJPAW4TrustLevel@@@Z @ 0x1015FEA0 (-GetTrustLevel@CCachedFileUpdateManager@@W3AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CCachedFileUpdateManager@@WLM@AGJPAW4TrustLevel@@@Z @ 0x1015FEB0 (-GetTrustLevel@CCachedFileUpdateManager@@WLM@AGJPAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CTrayMtcUvcFlyoutExperienceManager::GetTrustLevel(
        CTrayMtcUvcFlyoutExperienceManager *this,
        enum TrustLevel *a2)
{
  *a2 = FullTrust;
  return 0;
}
