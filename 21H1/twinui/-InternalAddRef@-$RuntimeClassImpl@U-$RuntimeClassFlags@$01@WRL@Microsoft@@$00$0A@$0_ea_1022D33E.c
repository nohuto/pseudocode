/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIShellTabThumbnail@@@Details@WRL@Microsoft@@IAEKXZ @ 0x1022D33E
 * Callers:
 *     ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AAPBUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompVirtualDesktopThumbnail@@AAPBUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x1022BA58 (--$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AAPBUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@A.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIShellTabThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1022C560 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCom_ea_1022C560.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IShellTabThumbnail>::InternalAddRef(
        volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference(this + 95);
}
