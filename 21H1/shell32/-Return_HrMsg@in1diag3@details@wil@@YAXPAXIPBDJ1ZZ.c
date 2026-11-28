/*
 * XREFs of ?Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ @ 0x69ADD81D
 * Callers:
 *     ?_LoadDefaultAssociationsXml@@YGJPAUIStream@@AAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@@Z @ 0x698A92FF (-_LoadDefaultAssociationsXml@@YGJPAUIStream@@AAV-$CSimplePointerArrayCoTaskMem@UAssociationEleme.c)
 *     ?_ReadDefaultAssociationsElement@@YGJPAUIXmlReader@@AAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@@Z @ 0x698AE6B0 (-_ReadDefaultAssociationsElement@@YGJPAUIXmlReader@@AAV-$CSimplePointerArrayCoTaskMem@UAssociati.c)
 *     ?_ReadAssociationElement@@YGJPAUIXmlReader@@PAUAssociationElement@@@Z @ 0x698AE87F (-_ReadAssociationElement@@YGJPAUIXmlReader@@PAUAssociationElement@@@Z.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ @ 0x69901C30 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ.c)
 *     ?Deserialize@DesktopDictionary@@UAGJPAUIStream@@@Z @ 0x69952E60 (-Deserialize@DesktopDictionary@@UAGJPAUIStream@@@Z.c)
 *     ?Deserialize@WorkspaceData@@UAGJPAUIStream@@@Z @ 0x699530E0 (-Deserialize@WorkspaceData@@UAGJPAUIStream@@@Z.c)
 *     ?Deserialize@DesktopData@@UAGJPAUIStream@@@Z @ 0x69953710 (-Deserialize@DesktopData@@UAGJPAUIStream@@@Z.c)
 *     _lambda_a31c4dd4f50786f3ebfea27b6b96eac2_::operator() @ 0x6999ABD5 (_lambda_a31c4dd4f50786f3ebfea27b6b96eac2_--operator().c)
 *     ?GetBooleanDeviceProperty@@YGJPBGPBU_DEVPROPKEY@@0PA_N@Z @ 0x69B562E9 (-GetBooleanDeviceProperty@@YGJPBGPBU_DEVPROPKEY@@0PA_N@Z.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z @ 0x69A6F4CB (-ReportFailure_HrMsg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z.c)
 */

void wil::details::in1diag3::Return_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  int retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_HrMsg(a3, (int)this, (int)this, retaddr, 1, (int)a4, a5, (int)&a6);
}
