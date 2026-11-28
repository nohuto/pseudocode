/*
 * XREFs of ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10211800
 * Callers:
 *     ?AddEvent@XMLSerializer@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11W4XLSEventType@1@@Z @ 0x10211830 (-AddEvent@XMLSerializer@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11W4XLSEventType@1@@Z.c)
 *     ?_CreateAndAddElementWithText@@YGJPBG0PAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x10211EDB (-_CreateAndAddElementWithText@@YGJPBG0PAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@W4E.c)
 *     ?AddAudioElement@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@@Z @ 0x102FC6A0 (-AddAudioElement@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@@Z.c)
 *     ?SetTemplateText@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@IPAUHSTRING__@@@Z @ 0x102FCDF0 (-SetTemplateText@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@IPAUHSTRING__@@@Z.c)
 *     SetTemplateText @ 0x10370015 (SetTemplateText.c)
 *     ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YGJPAUHSTRING__@@PAUIXmlNode@Dom@Xml@Data@4@PAPAU67894@@Z @ 0x10397432 (-CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YGJPAUHSTRING__@@PAUIXmlNode@Dom@Xml@Da.c)
 *     ?SetToastActions@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@ABUSOFTLANDING_BUTTON@SoftLanding@234@1ABUSOFTLANDING_NOTIFICATION@SoftLanding@234@PAUHSTRING__@@3@Z @ 0x1039B3C6 (-SetToastActions@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@ABUSOFTLANDIN.c)
 *     ?CreateAndAppendTextNode@@YGJPAUHSTRING__@@PAUIXmlNode@Dom@Xml@Data@Windows@@PAPAU23456@@Z @ 0x1039EA27 (-CreateAndAppendTextNode@@YGJPAUHSTRING__@@PAUIXmlNode@Dom@Xml@Data@Windows@@PAPAU23456@@Z.c)
 *     ?SetToastActions@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1039F947 (-SetToastActions@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?_XmlCreateTextNode@StoreFrontNotificationHelper@@AAEJV?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@34@PAUHSTRING__@@@Z @ 0x103AAE51 (-_XmlCreateTextNode@StoreFrontNotificationHelper@@AAEJV-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_1c741d59_2122_47d5_a856_83f3d4214875,
           a2);
}
