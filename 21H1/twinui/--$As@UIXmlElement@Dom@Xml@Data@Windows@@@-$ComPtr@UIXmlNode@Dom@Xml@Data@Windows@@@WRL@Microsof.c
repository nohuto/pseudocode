/*
 * XREFs of ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x102FC399
 * Callers:
 *     ?SetLaunchArguments@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@@Z @ 0x102FCC10 (-SetLaunchArguments@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@.c)
 *     ?SetLongDuration@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x102FCD00 (-SetLongDuration@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?_SetBannerOnly@CSystemToastPrompt@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x102FD68E (-_SetBannerOnly@CSystemToastPrompt@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJPBGPAPAUHSTRING__@@11AA_N@Z @ 0x1038EEA3 (-ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows.c)
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1@Z @ 0x1039B8E6 (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1@Z.c)
 *     ?SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@@Z @ 0x1039BC92 (-SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@.c)
 *     ?SetToastImageSrc@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG1@Z @ 0x103A0218 (-SetToastImageSrc@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG1@Z.c)
 *     ?SetToastTemplateToToastGeneric@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x103A05A7 (-SetToastTemplateToToastGeneric@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?_SetNotificationAction@StoreFrontNotificationHelper@@AAEJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PAUHSTRING__@@@Z @ 0x103AAA13 (-_SetNotificationAction@StoreFrontNotificationHelper@@AAEJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@W.c)
 *     ?SetXmlAttribute@TabletModeToast@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11@Z @ 0x103B64A8 (-SetXmlAttribute@TabletModeToast@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_2dfb8a1f_6b10_4ef8_9f83_efcce8faec37,
           a2);
}
