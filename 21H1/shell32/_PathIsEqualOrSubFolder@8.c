/*
 * XREFs of _PathIsEqualOrSubFolder@8 @ 0x698DECB0
 * Callers:
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QAEJPBGW4AddToDriveLetterCache@@PAGIPAPAVCMountPoint@@@Z @ 0x698DE6FE (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QAEJPBGW4AddToDriveLetterCache@@PAGIPAP.c)
 *     _PathIsInsideTemporaryFolderLongName@4 @ 0x698DE7C9 (_PathIsInsideTemporaryFolderLongName@4.c)
 *     ?_DPAProfilePathsEnumCB@@YGHPAU_tagDPAProfilePaths@@PAX@Z @ 0x698DE890 (-_DPAProfilePathsEnumCB@@YGHPAU_tagDPAProfilePaths@@PAX@Z.c)
 *     _SHGetCorrectOwnerSid@12 @ 0x698DE8D0 (_SHGetCorrectOwnerSid@12.c)
 *     _PathIsEqualOrSubFolderOfKnownFolders@16 @ 0x69A65FA9 (_PathIsEqualOrSubFolderOfKnownFolders@16.c)
 *     _PathIsShortcutToProgram@4 @ 0x69A7D8FF (_PathIsShortcutToProgram@4.c)
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AAEHXZ @ 0x69ACDE8E (-_IsForegroundAppRequestCD@CAutoPlayParams@@AAEHXZ.c)
 *     _PathIsDefaultPictures@4 @ 0x69AD9123 (_PathIsDefaultPictures@4.c)
 *     ?GetRecreatableRecycleBinKF@@YGJPBGHPAU_GUID@@@Z @ 0x69ADF925 (-GetRecreatableRecycleBinKF@@YGJPBGHPAU_GUID@@@Z.c)
 *     ?_ShouldShow@COpenFileLocationMenu@@AAEHI@Z @ 0x69B3273E (-_ShouldShow@COpenFileLocationMenu@@AAEHI@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AAEKK@Z @ 0x69C09AD8 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AAEKK@Z.c)
 *     ?AvoidCurrentDirectory@@YGXPBG@Z @ 0x69C12399 (-AvoidCurrentDirectory@@YGXPBG@Z.c)
 *     ?_IsAllUsersDestination@CFSTransfer@@AAE_NXZ @ 0x69C18C4F (-_IsAllUsersDestination@CFSTransfer@@AAE_NXZ.c)
 *     ?_ShouldExcludeFileFromHardLink@@YGHPBG@Z @ 0x69C1A479 (-_ShouldExcludeFileFromHardLink@@YGHPBG@Z.c)
 *     ?_WillRecycle@CRecycleBinBase@@IAEJPBG@Z @ 0x69C54D20 (-_WillRecycle@CRecycleBinBase@@IAEJPBG@Z.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AAEXXZ @ 0x69C6465D (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AAEXXZ.c)
 * Callees:
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 */

BOOL __stdcall PathIsEqualOrSubFolder(LPCWCH lpString2, LPCWCH lpString1)
{
  return (PathComparePaths(lpString2, lpString1) & 0xA) != 0;
}
