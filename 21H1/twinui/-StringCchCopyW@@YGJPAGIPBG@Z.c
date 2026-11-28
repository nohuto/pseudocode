/*
 * XREFs of ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC
 * Callers:
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QAEJPBG@Z @ 0x100B358C (-RuntimeClassInitialize@CQueryKnownGameList@@QAEJPBG@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAGI@Z @ 0x100B413A (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAGI@Z.c)
 *     ?ParseAppUserModelId@@YGJPBGPAGI1I@Z @ 0x100B4160 (-ParseAppUserModelId@@YGJPBGPAGI1I@Z.c)
 *     ?GetProcessImageInfoByPID@Common@@YGJKPAGPAK01@Z @ 0x100B5247 (-GetProcessImageInfoByPID@Common@@YGJKPAGPAK01@Z.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CGJPBG_NPA_KPA_N@Z @ 0x1010716C (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CGJPBG_NPA_KPA_N@Z.c)
 *     ??0ImmersiveMonitorInfo@@QAE@PBGK_NQBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x10112209 (--0ImmersiveMonitorInfo@@QAE@PBGK_NQBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 *     _lambda_331541d4ac6b8f87b3f522213f895086_::operator() @ 0x10146D1B (_lambda_331541d4ac6b8f87b3f522213f895086_--operator().c)
 *     ?ConvertWin32PathToNtPath@CApplicationPreLaunch@@AAEJPBGKPAG@Z @ 0x10146E2D (-ConvertWin32PathToNtPath@CApplicationPreLaunch@@AAEJPBGKPAG@Z.c)
 *     ?NotifyDefaultApp@CApplicationPreLaunch@@AAEXPBG0_N@Z @ 0x10147220 (-NotifyDefaultApp@CApplicationPreLaunch@@AAEXPBG0_N@Z.c)
 *     ?NotifyDefaultWin32ForProtocol@CApplicationPreLaunch@@AAEJPBG_N@Z @ 0x1014763C (-NotifyDefaultWin32ForProtocol@CApplicationPreLaunch@@AAEJPBG_N@Z.c)
 *     ?GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AAEJPAUHWND__@@PAGI@Z @ 0x101479E2 (-GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AAEJPAUHWND__@@PAGI@Z.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AAEJPBG_N_K@Z @ 0x1019B70C (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AAEJPBG_N_K@Z.c)
 *     ?_GetIconFromPath@AutoPlayTile@@AAEJPBGPAPAUHBITMAP__@@@Z @ 0x101CD35A (-_GetIconFromPath@AutoPlayTile@@AAEJPBGPAPAUHBITMAP__@@@Z.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@Z @ 0x101CF4F0 (-InitVolumeAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@.c)
 *     ?Initialize@CAutoplayUIData@@QAEJPBG_N@Z @ 0x101D4650 (-Initialize@CAutoplayUIData@@QAEJPBG_N@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QAEJPBG@Z @ 0x101D4827 (-SetExclusive@CAutoplayUIManager@@QAEJPBG@Z.c)
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YGJPBGKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z @ 0x101E09A4 (-GetGameRelatedFromGcsData@AutoGameProfile@@YGJPBGKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z.c)
 *     ?GetExtensionClass@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UBEJPAGI@Z @ 0x10214970 (-GetExtensionClass@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UB.c)
 *     ?s_LoadGlyphFont@EdgeUiHint@@CGPAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x102393A1 (-s_LoadGlyphFont@EdgeUiHint@@CGPAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?SHExePathFromPid@@YGJKPAGI@Z @ 0x1026531E (-SHExePathFromPid@@YGJKPAGI@Z.c)
 *     ?GetWindowTitle@GamingAudio@@YGHPAUHWND__@@PAPAG@Z @ 0x10279481 (-GetWindowTitle@GamingAudio@@YGHPAUHWND__@@PAPAG@Z.c)
 *     ?Invoke@CStoreHandler@@UAGJPAUIDataObject@@@Z @ 0x10285A00 (-Invoke@CStoreHandler@@UAGJPAUIDataObject@@@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AAEJABVCPropertyStoreHelper@@PAK@Z @ 0x102C05A9 (-_CheckLinkHash@CLauncherTipContextMenu@@AAEJABVCPropertyStoreHelper@@PAK@Z.c)
 *     ?_SetDialogContent@CLockScreenConsentDialog@@AAEJXZ @ 0x102C7238 (-_SetDialogContent@CLockScreenConsentDialog@@AAEJXZ.c)
 *     ?SetCallTitle@CLockScreenCallBroker@@UAGJABU_GUID@@PBG@Z @ 0x102C7A90 (-SetCallTitle@CLockScreenCallBroker@@UAGJABU_GUID@@PBG@Z.c)
 *     ?Initialize@CWordMatch@@QAEJPBGKK@Z @ 0x1030D0AD (-Initialize@CWordMatch@@QAEJPBGKK@Z.c)
 *     AllocString @ 0x1035A742 (AllocString.c)
 *     ?GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z @ 0x1036A9B0 (-GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z.c)
 *     _GenerateUserAssocChangeNotification@4 @ 0x103BEA04 (_GenerateUserAssocChangeNotification@4.c)
 *     ?Mtc_AlbumArtImagePathFromUri@@YGJPBG0PAGI@Z @ 0x103CB8CB (-Mtc_AlbumArtImagePathFromUri@@YGJPBG0PAGI@Z.c)
 *     _EncodeRelativePath@20 @ 0x103CE9B3 (_EncodeRelativePath@20.c)
 *     ?SetSize@ShStrW@@QAEJK@Z @ 0x103CEE18 (-SetSize@ShStrW@@QAEJK@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 *     s_DrawGlyph @ 0x103D5835 (s_DrawGlyph.c)
 *     _Str_SetPtrW@8 @ 0x103D7AA0 (_Str_SetPtrW@8.c)
 *     ?_LoadExtensionState@CExtensionStateManager@@AAEJPBGPAUEXTENSION_STATE@@@Z @ 0x103DD42E (-_LoadExtensionState@CExtensionStateManager@@AAEJPBGPAUEXTENSION_STATE@@@Z.c)
 *     _GetDataObjectFormatNameFromFriendlyName@12 @ 0x103DDF17 (_GetDataObjectFormatNameFromFriendlyName@12.c)
 *     ?GetFilePathNoMRTProtocol@@YGJPBGPAGI@Z @ 0x103E7EFD (-GetFilePathNoMRTProtocol@@YGJPBGPAGI@Z.c)
 *     ?MakeUniqueScreenshotName@@YGJPAGKPBG1@Z @ 0x103FAFDD (-MakeUniqueScreenshotName@@YGJPAGKPBG1@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CGJPAUHBITMAP__@@PBG@Z @ 0x103FC17F (-_SaveToFile@CScreenShooter@@CGJPAUHBITMAP__@@PBG@Z.c)
 *     TileUtils::s_InitializeMRTResourceManager @ 0x103FEEE3 (TileUtils--s_InitializeMRTResourceManager.c)
 * Callees:
 *     <none>
 */

int __userpurge StringCchCopyW@<eax>(
        int a1@<edx>,
        char *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned int a4,
        const unsigned __int16 *a5)
{
  int v5; // esi
  int v6; // esi
  int v7; // edi
  int v8; // edx
  __int16 v9; // ax

  v5 = 0;
  if ( a1 <= 0 )
    v5 = -2147024809;
  if ( v5 < 0 )
  {
    if ( !a1 )
      return v5;
  }
  else
  {
    v6 = a1;
    if ( !a1 )
      goto LABEL_13;
    v7 = 2147483646 - a1;
    v8 = (char *)a3 - a2;
    do
    {
      if ( !(v7 + v6) )
        break;
      v9 = *(_WORD *)&a2[v8];
      if ( !v9 )
        break;
      *(_WORD *)a2 = v9;
      a2 += 2;
      --v6;
    }
    while ( v6 );
    if ( !v6 )
LABEL_13:
      a2 -= 2;
    v5 = v6 != 0 ? 0 : -2147024774;
  }
  *(_WORD *)a2 = 0;
  return v5;
}
