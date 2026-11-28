/*
 * XREFs of ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x100A952B
 * Callers:
 *     ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QAEJXZ @ 0x100A9351 (-RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QAEJXZ.c)
 *     ?QueueEvent@CShellExperienceDispatcher@@UAGJHPBGPAUIUnknown@@@Z @ 0x100B97E0 (-QueueEvent@CShellExperienceDispatcher@@UAGJHPBGPAUIUnknown@@@Z.c)
 *     ?CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJABVPropertyStoreHelper@wil@@PAPAUIJumpListItem@235@@Z @ 0x100D4432 (-CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJABVPropert.c)
 *     ?OnRudeWindowStateChange@QuietHoursService@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D4E30 (-OnRudeWindowStateChange@QuietHoursService@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z.c)
 *     ?Initialize@FullscreenCXHExperienceManagerBase@@QAEJABU_GUID@@PBG@Z @ 0x100FF15B (-Initialize@FullscreenCXHExperienceManagerBase@@QAEJABU_GUID@@PBG@Z.c)
 *     ??0ApplicationIdentityInfo@@QAE@PAUHSTRING__@@PBG11KKPAUIInspectable@@@Z @ 0x101E20F4 (--0ApplicationIdentityInfo@@QAE@PAUHSTRING__@@PBG11KKPAUIInspectable@@@Z.c)
 *     ?GetProcessPath@ApplicationIdentityInfo@@QBE?AVHString@Wrappers@WRL@Microsoft@@PBG@Z @ 0x101E331B (-GetProcessPath@ApplicationIdentityInfo@@QBE-AVHString@Wrappers@WRL@Microsoft@@PBG@Z.c)
 *     ?InternalGetContactsProvider@@YGJPAPAUHSTRING__@@00@Z @ 0x10219189 (-InternalGetContactsProvider@@YGJPAPAUHSTRING__@@00@Z.c)
 *     ?GetContactFullAddress@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUIContactAddress@345@PAPAUHSTRING__@@@Z @ 0x102214E1 (-GetContactFullAddress@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUI.c)
 *     ?RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUIContact2@345@PAUIContactPreferenceManager@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@PAI@Z @ 0x10226C28 (-RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QAE.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AAEJPBG@Z @ 0x10253787 (-ReactivateApp@CPenWorkspaceExperienceManager@@AAEJPBG@Z.c)
 *     ?Init@SessionInfoItem@GamingAudio@@QAEJPAVAppList@2@ABV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x102795FE (-Init@SessionInfoItem@GamingAudio@@QAEJPAVAppList@2@ABV-$ComPtr@UIAudioSessionControl2@@@WRL@Mic.c)
 *     ?CreateJumpListItemForSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJABVPropertyStoreHelper@wil@@PAPAUIJumpListItem@235@@Z @ 0x102AB958 (-CreateJumpListItemForSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJABVPropert.c)
 *     ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGW4HostedActivationType@@@Z @ 0x1030EED1 (-RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGW4Host.c)
 *     ?RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGPAUHSTRING__@@W4HostedActivationType@@@Z @ 0x1030EFFC (-RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGPAUHST.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z @ 0x1039A2D3 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z.c)
 *     ?GetFamilyNameFromPackageFullName@StoreFrontHelperUtils@@YGJPBGAAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x103A953F (-GetFamilyNameFromPackageFullName@StoreFrontHelperUtils@@YGJPBGAAVHString@Wrappers@WRL@Microsoft.c)
 *     ?AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x103AB430 (-AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@.c)
 *     ?RuntimeClassInitialize@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QAEJPBG0W4ContactServiceActions@2345@@Z @ 0x103EA907 (-RuntimeClassInitialize@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QA.c)
 *     ?RuntimeClassInitialize@CContactCallActivatedEventArgs@@QAEJPBG0PAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x103FDDDE (-RuntimeClassInitialize@CContactCallActivatedEventArgs@@QAEJPBG0PAUIContact2@Contacts@Applicatio.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
        HSTRING *string,
        const WCHAR **a2,
        int a3)
{
  const WCHAR *v4; // esi
  UINT32 v6; // esi
  const WCHAR *sourceString; // [esp+8h] [ebp-4h]

  sourceString = *a2;
  if ( *a2 )
  {
    v4 = *a2;
    while ( *v4++ )
      ;
    v6 = v4 - (*a2 + 1);
    WindowsDeleteString(*string);
    *string = 0;
    return WindowsCreateString(sourceString, v6, string);
  }
  else
  {
    WindowsDeleteString(*string);
    *string = 0;
    return WindowsCreateString(&pszDefault, 0, string);
  }
}
