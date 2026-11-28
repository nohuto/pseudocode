/*
 * XREFs of ?GetTrustLevel@CUpdateFilesResult@@UEAAJPEAW4TrustLevel@@@Z @ 0x1800A0310
 * Callers:
 *     ?GetTrustLevel@CShellExperienceDispatcher@@WKA@EAAJPEAW4TrustLevel@@@Z @ 0x1800E5E10 (-GetTrustLevel@CShellExperienceDispatcher@@WKA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CShellExperienceDispatcher@@WKI@EAAJPEAW4TrustLevel@@@Z @ 0x1800E5E20 (-GetTrustLevel@CShellExperienceDispatcher@@WKI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CShellExperienceDispatcher@@WLI@EAAJPEAW4TrustLevel@@@Z @ 0x1800E5E30 (-GetTrustLevel@CShellExperienceDispatcher@@WLI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CShellExperienceViewStateChangedEventArgs@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x1800E5E40 (-GetTrustLevel@CShellExperienceViewStateChangedEventArgs@@WDA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x1800E8CD0 (-GetTrustLevel@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAJPEAW.c)
 *     ?GetTrustLevel@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x1800EA910 (-GetTrustLevel@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAW4TrustLev.c)
 *     ?GetTrustLevel@CShellExperienceManagerFactory@@WHI@EAAJPEAW4TrustLevel@@@Z @ 0x1800EC850 (-GetTrustLevel@CShellExperienceManagerFactory@@WHI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CHostExperienceManager@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x1800EC970 (-GetTrustLevel@CHostExperienceManager@@WCA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CDevicePickerExperienceManager@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1800ECA90 (-GetTrustLevel@CDevicePickerExperienceManager@@WBI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CPenWorkspaceExperienceManager@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x1800ECCC0 (-GetTrustLevel@CPenWorkspaceExperienceManager@@WCI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CPenWorkspaceExperienceManager@@WEI@EAAJPEAW4TrustLevel@@@Z @ 0x1800ECF80 (-GetTrustLevel@CPenWorkspaceExperienceManager@@WEI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CSoftLandingExperienceManager@@WEA@EAAJPEAW4TrustLevel@@@Z @ 0x1800ED350 (-GetTrustLevel@CSoftLandingExperienceManager@@WEA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CCachedFileUpdateManager@@W7EAAJPEAW4TrustLevel@@@Z @ 0x1800F15F0 (-GetTrustLevel@CCachedFileUpdateManager@@W7EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CCachedFileUpdateManager@@WBEA@EAAJPEAW4TrustLevel@@@Z @ 0x1800F1600 (-GetTrustLevel@CCachedFileUpdateManager@@WBEA@EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUpdateFilesResult::GetTrustLevel(CUpdateFilesResult *this, enum TrustLevel *a2)
{
  *a2 = FullTrust;
  return 0LL;
}
