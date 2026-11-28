/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveSettingsCache@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101AA206
 * Callers:
 *     ??$MakeAndInitialize@VCRudeWindowManager@@V1@AAPAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YGJPAPAVCRudeWindowManager@@AAPAUIRudeWindowWin32Functions@@@Z @ 0x1011B85F (--$MakeAndInitialize@VCRudeWindowManager@@V1@AAPAUIRudeWindowWin32Functions@@@Details@WRL@Micros.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIPenSignalManager@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101A9EA0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImme_ea_101A9EA0.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase>::InternalAddRef(
        volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference(this + 19);
}
