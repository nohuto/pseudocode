/*
 * XREFs of ??$?0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z @ 0x102137F5
 * Callers:
 *     _lambda_ee0acc4e3f9d498a9f35fcaceee343be_::operator() @ 0x10135C16 (_lambda_ee0acc4e3f9d498a9f35fcaceee343be_--operator().c)
 *     ?TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@34@ABU_GUID@@PAPAX@Z @ 0x10215DCA (-TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING.c)
 *     ?TryActivateInstance@ContactCardExperienceContractRedirector@@UAGJPAUHSTRING__@@PAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PAPAUIInspectable@@@Z @ 0x10216FA0 (-TryActivateInstance@ContactCardExperienceContractRedirector@@UAGJPAUHSTRING__@@PAUIActivationFa.c)
 *     ?Init@SessionInfoItem@GamingAudio@@QAEJPAVAppList@2@ABV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x102795FE (-Init@SessionInfoItem@GamingAudio@@QAEJPAVAppList@2@ABV-$ComPtr@UIAudioSessionControl2@@@WRL@Mic.c)
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YGJPAUIToastNotification@Notifications@24@PAUHSTRING__@@@Z @ 0x1039B187 (-SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YGJPAUIToastNotification@Notifications@.c)
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1@Z @ 0x1039B8E6 (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1@Z.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@SGJPAUHSTRING__@@@Z @ 0x1039D609 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@SGJPAUHSTRING__@@@Z.c)
 *     ?LaunchStore@StorePopup@@YGJPBG@Z @ 0x103A9F9D (-LaunchStore@StorePopup@@YGJPBG@Z.c)
 *     ?ShowNotification@StoreFrontNotificationHelper@@QAEJW4NotificationType@@PAUHSTRING__@@1I@Z @ 0x103AA5C5 (-ShowNotification@StoreFrontNotificationHelper@@QAEJW4NotificationType@@PAUHSTRING__@@1I@Z.c)
 *     ?_CreateAndShowNotification@StoreFrontNotificationHelper@@AAEJV?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@PAUNotificationData@@@Z @ 0x103AA7CE (-_CreateAndShowNotification@StoreFrontNotificationHelper@@AAEJV-$ComPtr@UIToastNotificationManag.c)
 * Callees:
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CGII@Z @ 0x1009CEF8 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CGII@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 */

HSTRING_HEADER *__thiscall Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        HSTRING_HEADER *hstringHeader,
        const unsigned __int16 *sourceString)
{
  UINT32 v3; // kr00_4
  unsigned int v4; // eax
  unsigned int v6; // [esp+0h] [ebp-8h]

  v3 = wcslen(sourceString);
  v4 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v6);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(hstringHeader, (PCWSTR)sourceString, v4, v3);
  return hstringHeader;
}
