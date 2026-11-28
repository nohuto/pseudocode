/*
 * XREFs of _PathComparePaths@8 @ 0x6990C740
 * Callers:
 *     ?_CanRestoreWithHistoryVault@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698B3740 (-_CanRestoreWithHistoryVault@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     _IsDecendantOfKnownFolders @ 0x698C4C0D (_IsDecendantOfKnownFolders.c)
 *     _PathIsEqualOrSubFolder@8 @ 0x698DECB0 (_PathIsEqualOrSubFolder@8.c)
 *     ?_IsPathUnderUserProfilesFolder@@YGJPBG@Z @ 0x698DED1E (-_IsPathUnderUserProfilesFolder@@YGJPBG@Z.c)
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AAE?AW4ShellitemParsingNameRootLoc@@ABV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@AAE@Z @ 0x6990C50D (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AAE-AW4ShellitemParsingNameRootLoc.c)
 *     ?ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QAEPBVPiiSafeKnownFolder@@QBG@Z @ 0x6990C6AA (-ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QAEPBVPiiSafeKnownFolder@@QBG@Z.c)
 *     ?IsRecycled@CRecycleBinBase@@UAGJPBGPAH@Z @ 0x6991A840 (-IsRecycled@CRecycleBinBase@@UAGJPBGPAH@Z.c)
 *     ?GetRecreatableRecycleBinLocation@@YGJPBGHPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z @ 0x6991B50D (-GetRecreatableRecycleBinLocation@@YGJPBGHPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z.c)
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AAEJXZ @ 0x69934EB0 (-_EnsureKnownFolderRBs@CRecycleBinManager@@AAEJXZ.c)
 *     _ILIsEqualByPath@8 @ 0x69964AF7 (_ILIsEqualByPath@8.c)
 *     _GetFolderType@12 @ 0x69A5BA56 (_GetFolderType@12.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IAE_NPAUIShellItem@@PBG@Z @ 0x69A9DCC6 (-_IsAutoRunApplicationIcon@COpenCommand@@IAE_NPAUIShellItem@@PBG@Z.c)
 *     _ILIsParentByPath@12 @ 0x69AAB6B0 (_ILIsParentByPath@12.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AAEHPAUHWND__@@@Z @ 0x69AAE675 (-_RestoreSpecialFolder@CFolderCustomize@@AAEHPAUHWND__@@@Z.c)
 *     ?GetRecreatableRecycleBinKF@@YGJPBGHPAU_GUID@@@Z @ 0x69ADF925 (-GetRecreatableRecycleBinKF@@YGJPBGHPAU_GUID@@@Z.c)
 *     ?IsRecycleBinKnownFolder@@YGHPAUIKnownFolder@@PAPAG@Z @ 0x69ADFBD0 (-IsRecycleBinKnownFolder@@YGHPAUIKnownFolder@@PAPAG@Z.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@PAH@Z @ 0x69B99090 (-_FindRecycleBinByLocation@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@PAH@Z.c)
 *     ?_AlreadyPresentInRegistrationList@CItemHandlerCache@@AAEHPAUIShellItem@@@Z @ 0x69BB051F (-_AlreadyPresentInRegistrationList@CItemHandlerCache@@AAEHPAUIShellItem@@@Z.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_GUID@@@Z @ 0x69BDA023 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AAEJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PA_N@Z @ 0x69C18C6B (-_IsAllowedRecycleBinOperation@CFSTransfer@@AAEJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelpe.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AAEHPAUIShellItem@@@Z @ 0x69C1A49D (-_ShouldExcludeItem@CFSTransfer@@AAEHPAUIShellItem@@@Z.c)
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@ABEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3B46F (-_CreateKnownFolderPidl@CBackupLocationManager@@ABEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetFileData@CRecycleBinBase@@UAGJPBGPAUtagDELETEDITEM@@@Z @ 0x69C53400 (-GetFileData@CRecycleBinBase@@UAGJPBGPAUtagDELETEDITEM@@@Z.c)
 *     ?PostDeleteItem@CRecycleBinBase@@UAGJKPAUIShellItem@@J0@Z @ 0x69C53820 (-PostDeleteItem@CRecycleBinBase@@UAGJKPAUIShellItem@@J0@Z.c)
 *     ?PostMoveItem@CRecycleBinBase@@UAGJKPAUIShellItem@@0PBGJ0@Z @ 0x69C538B0 (-PostMoveItem@CRecycleBinBase@@UAGJKPAUIShellItem@@0PBGJ0@Z.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAE_NPAUISyncRootManager@@PBG1@Z @ 0x69D0AB5C (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAE_NPAUISyncRootManager@@PBG1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __stdcall PathComparePaths(WCHAR *lpString2, LPCWCH lpString1)
{
  WCHAR *v2; // ecx
  const WCHAR *v3; // edx
  int v4; // ebx
  WCHAR *v5; // esi
  __int16 v6; // ax
  unsigned int v7; // esi
  const WCHAR *v8; // edi
  __int16 v9; // ax
  unsigned int v10; // edi
  int v11; // eax
  const WCHAR *v13; // eax
  const WCHAR *v14; // ecx
  bool v15; // cf
  int v16; // [esp+10h] [ebp-210h]
  WCHAR pszPath[260]; // [esp+14h] [ebp-20Ch] BYREF

  v2 = lpString2;
  v3 = lpString1;
  v4 = 1;
  v16 = 0;
  if ( ((unsigned int)lpString2 & 0xFFFF0000) == 0 )
  {
    if ( SHGetFolderPathW(0, (unsigned int)lpString2 | 0x4000, 0, 0, pszPath) < 0 )
      return v4;
    v3 = lpString1;
    v2 = pszPath;
  }
  v5 = v2;
  do
    v6 = *v5++;
  while ( v6 != (_WORD)v16 );
  v7 = v5 - (v2 + 1);
  if ( v7 && v2[v7 - 1] == 92 )
    --v7;
  v8 = v3;
  do
    v9 = *v8++;
  while ( v9 != (_WORD)v16 );
  v10 = v8 - (v3 + 1);
  if ( v10 && v3[v10 - 1] == 92 )
    --v10;
  if ( v7 <= v10 )
  {
    v11 = v10;
    v4 = 1;
    if ( v3[v7] == 92 )
      v11 = v7;
    if ( v11 == v7 && CompareStringOrdinal(v3, v11, v2, v7, 1) == 2 )
    {
      if ( v7 >= v10 )
      {
        return 2;
      }
      else
      {
        v13 = &lpString1[v7 + 1];
        v14 = &lpString1[v10];
        v15 = v13 < v14;
        if ( v13 < v14 )
        {
          do
          {
            if ( *v13 == 92 )
              break;
            ++v13;
          }
          while ( v13 < v14 );
          v15 = v13 < v14;
        }
        return v15 ? 8 : 12;
      }
    }
  }
  return v4;
}
