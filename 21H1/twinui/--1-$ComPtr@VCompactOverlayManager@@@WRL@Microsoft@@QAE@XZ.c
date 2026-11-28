/*
 * XREFs of ??1?$ComPtr@VCompactOverlayManager@@@WRL@Microsoft@@QAE@XZ @ 0x101E9173
 * Callers:
 *     ??$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AAPAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YGJPAPAVCGlobalRudeWindowManager@@AAPAUIRudeWindowWin32Functions@@@Z @ 0x101045D9 (--$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AAPAUIRudeWindowWin32Functions@@@Details@WRL@.c)
 *     ?GlobalRudeWindowManager_CreateInstance@@YGJPAUIRudeWindowWin32Functions@@ABU_GUID@@PAPAX@Z @ 0x10104885 (-GlobalRudeWindowManager_CreateInstance@@YGJPAUIRudeWindowWin32Functions@@ABU_GUID@@PAPAX@Z.c)
 *     ??$MakeAndInitialize@VCompactOverlayManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10119F88 (--$MakeAndInitialize@VCompactOverlayManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkn.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveRawInputProvider@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E3CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100E3CA0.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<CompactOverlayManager>::~ComPtr<CompactOverlayManager>(
        unsigned int *this)
{
  unsigned int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>::Release(result);
  }
  return result;
}
