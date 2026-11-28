/*
 * XREFs of ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1020ED64
 * Callers:
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1111W4SoftLandingTemplateType@SoftLanding@234@PAUHWND__@@PBUtagRECT@@411111111_N5@Z @ 0x1014C465 (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG.c)
 *     _lambda_8470a7dde778b83153e8c9bd9376d9c1_::operator() @ 0x10150E19 (_lambda_8470a7dde778b83153e8c9bd9376d9c1_--operator().c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ @ 0x1020FBC9 (-_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ @ 0x1020FE7D (-_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ.c)
 *     ?UpdateSoftLandingMetadata@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PAUHWND__@@PBUtagRECT@@41111111@Z @ 0x103A0798 (-UpdateSoftLandingMetadata@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11W4SoftLandingTemplateT.c)
 *     ?SetXmlInnerTextFromResource@TabletModeToast@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBGI@Z @ 0x103B6674 (-SetXmlInnerTextFromResource@TabletModeToast@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBGI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_5cc5b382_e6dd_4991_abef_06d8d2e7bd0c,
           a2);
}
