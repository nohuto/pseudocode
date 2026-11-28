/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDesktopAppXActivator@@VCWRLObjectWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101B1D83
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDesktopAppXActivator@@VCWRLObjectWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101B1160 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDesktopAppXActiv.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AAUtagRECT@@@Details@WRL@Microsoft@@YGJPAPAVCCommonApplicationViewPosition@@AAUtagRECT@@@Z @ 0x1033EEE6 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AAUtagRECT@@@Details@WRL@Microsoft@@YGJ.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDesktopAppXActivator,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>::InternalAddRef(
        volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference(this + 11);
}
