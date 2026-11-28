/*
 * XREFs of ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ @ 0x6992C6D2
 * Callers:
 *     ?ForceSnapToGridIfEnabled@CListViewHost@@AAEXXZ @ 0x6992BBD6 (-ForceSnapToGridIfEnabled@CListViewHost@@AAEXXZ.c)
 *     ?SetItemPosition@CListViewHost@@UAGJHUtagPOINT@@@Z @ 0x6992BCA0 (-SetItemPosition@CListViewHost@@UAGJHUtagPOINT@@@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z @ 0x6992BE10 (-s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AAEIH@Z @ 0x6992C664 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AAEIH@Z.c)
 *     ?ReloadImageServices@CListViewHost@@AAEJXZ @ 0x6994B7AA (-ReloadImageServices@CListViewHost@@AAEJXZ.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AAEXI@Z @ 0x6994B9CD (-_SetIconSizeInternal@CListViewHost@@AAEXI@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AAEJXZ @ 0x6994C402 (-UpdateIconSpacing@CListViewHost@@AAEJXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ @ 0x6994C721 (-ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ.c)
 *     ?OnSettingsChanged@CListViewHost@@UAGJK@Z @ 0x699518B0 (-OnSettingsChanged@CListViewHost@@UAGJK@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z @ 0x69951A29 (-_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AAEJPAUtagNMLVASYNCDRAWN@@@Z @ 0x699628EB (-_OnIdealImageUnavailable@CListViewHost@@AAEJPAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?OnSettingsSave@CListViewHost@@UAGJPAUIPropertyBag@@@Z @ 0x69967E00 (-OnSettingsSave@CListViewHost@@UAGJPAUIPropertyBag@@@Z.c)
 *     ?_ReleaseImageServices@CListViewHost@@AAEXXZ @ 0x6996BF30 (-_ReleaseImageServices@CListViewHost@@AAEXXZ.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_098a2b7eb4a2d26d09e6fd8af924f6c2___ @ 0x699999C8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_098a2b7eb4a2d26d09e6fd8af924f6c2__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_20891b30c2fb233c731c28cc906c36ca___ @ 0x69999B2E (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_20891b30c2fb233c731c28cc906c36ca__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_530a2d822263a9e3340c6eb33d7d4c06___ @ 0x69999C9D (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_530a2d822263a9e3340c6eb33d7d4c06__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_88719649b3e32fc00273eaa5b9853694___ @ 0x69999DDC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_88719649b3e32fc00273eaa5b9853694__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a52f02bb5b8bd36bd4a312a6e24c2e97___ @ 0x69999F42 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a52f02bb5b8bd36bd4a312a6e24c2e97__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ccf5a43912077f5d849da1c38a63895d___ @ 0x6999A0B5 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_ccf5a43912077f5d849da1c38a63895d__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e5f703d179838a2a0fada36fd7bf7978___ @ 0x6999A1FC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_e5f703d179838a2a0fada36fd7bf7978__.c)
 *     _lambda_a290ee082e7a877a104070fbdb8476e9_::operator() @ 0x6999AAD1 (_lambda_a290ee082e7a877a104070fbdb8476e9_--operator().c)
 *     ?ClearDesktopSorting@CListViewHost@@AAEJXZ @ 0x69C01635 (-ClearDesktopSorting@CListViewHost@@AAEJXZ.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AAEJPBUtagLVDISPINFOW@@@Z @ 0x69C0547B (-_OnBeginLabelEdit@CListViewHost@@AAEJPBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z @ 0x69C058FF (-_OnEndLabelEdit@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CListViewHost::IsDesktopMultipleWorkAreasAware(CListViewHost *this)
{
  return (*((_BYTE *)this + 612) & 0x20) != 0 && *((_BYTE *)this + 460);
}
