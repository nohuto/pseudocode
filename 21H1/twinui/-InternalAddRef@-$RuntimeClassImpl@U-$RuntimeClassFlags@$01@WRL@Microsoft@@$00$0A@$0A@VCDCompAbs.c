/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@IAEKXZ @ 0x1022D333
 * Callers:
 *     ?SetParent@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnail@@@Z @ 0x100DFFE0 (-SetParent@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnail@@@Z.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@UtagSIZE@@ABU_GUID@@PAPAX@Z @ 0x100E02F0 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@UtagSIZE@@ABU_GUID@@PAPAX.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E0680 (-SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStor.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x100E1490 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUIS.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E1E20 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100E1E20.c)
 *     ??$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AAPAUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompDesktopThumbnail@@AAPAUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x1022B90F (--$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AAPAUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDC.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1022C540 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCom_ea_1022C540.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::InternalAddRef(
        volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference(this + 93);
}
