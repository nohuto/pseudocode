/*
 * XREFs of ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0D40
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPropertyStore@@I@Z @ 0x69BDECD0 (-Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPrope.c)
 *     ?CreatePreviewTilesForPackage@CPackageInstallStateStore@@UAGJPBG0IPAPBG@Z @ 0x69BDF3A0 (-CreatePreviewTilesForPackage@CPackageInstallStateStore@@UAGJPBG0IPAPBG@Z.c)
 *     ?End@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBG@Z @ 0x69BDF490 (-End@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBG@Z.c)
 *     ?OnCancel@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBG@Z @ 0x69BDFAB0 (-OnCancel@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBG@Z.c)
 *     ?OnError@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x69BDFAF0 (-OnError@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MIDL_.c)
 *     ?OnPendingQueuedInstall@CPackageInstallStateStore@@UAGJPBG@Z @ 0x69BDFBE0 (-OnPendingQueuedInstall@CPackageInstallStateStore@@UAGJPBG@Z.c)
 *     ?OnResume@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MIDL_IWindowsStoreInstallProgress_0001@@@Z @ 0x69BDFC60 (-OnResume@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MIDL.c)
 *     ?PurgeTemporaryStates@CPackageInstallStateStore@@UAGJXZ @ 0x69BDFC90 (-PurgeTemporaryStates@CPackageInstallStateStore@@UAGJXZ.c)
 *     ?ResetToPreviewTile@CPackageInstallStateStore@@UAGJPBG@Z @ 0x69BDFE40 (-ResetToPreviewTile@CPackageInstallStateStore@@UAGJPBG@Z.c)
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AAEJPBG_N@Z @ 0x69BE08D8 (-_OnInstallationComplete@CPackageInstallStateStore@@AAEJPBG_N@Z.c)
 *     ?_WriteInstallationStateOnlyIfInstall@CPackageInstallStateStore@@AAEJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4PACKAGE_INSTALLATION_STATE@@I_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0DBE (-_WriteInstallationStateOnlyIfInstall@CPackageInstallStateStore@@AAEJW4__MIDL_IWindowsStoreInsta.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0A93 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4.c)
 */

int __stdcall CPackageInstallStateStore::_WriteInstallationState(
        const WCHAR *packageFamilyName,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        char a5,
        int a6)
{
  int result; // eax
  bool v7; // sf
  UINT32 packageNameLength; // [esp+4h] [ebp-DCh] BYREF
  UINT32 packagePublisherIdLength; // [esp+8h] [ebp-D8h] BYREF
  WCHAR packageName[52]; // [esp+Ch] [ebp-D4h] BYREF
  WCHAR packagePublisherId[52]; // [esp+74h] [ebp-6Ch] BYREF

  packageNameLength = 51;
  packagePublisherIdLength = 51;
  result = PackageNameAndPublisherIdFromFamilyName(
             packageFamilyName,
             &packageNameLength,
             packageName,
             &packagePublisherIdLength,
             packagePublisherId);
  v7 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v7 = result < 0;
  }
  if ( !v7 )
    return CPackageInstallStateStore::_WriteInstallationState(0, packageFamilyName, a2, a3, a4, a5, a6);
  return result;
}
