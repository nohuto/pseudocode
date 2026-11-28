/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveRawInputProvider@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101E9A47
 * Callers:
 *     ?RuntimeClassInitialize@FullscreenEventListener@@QAEJPAUIImmersiveMonitor@@PAVCompactOverlayManager@@@Z @ 0x100EED97 (-RuntimeClassInitialize@FullscreenEventListener@@QAEJPAUIImmersiveMonitor@@PAVCompactOverlayMana.c)
 *     ??$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AAPAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YGJPAPAVCGlobalRudeWindowManager@@AAPAUIRudeWindowWin32Functions@@@Z @ 0x101045D9 (--$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AAPAUIRudeWindowWin32Functions@@@Details@WRL@.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCSnapAssistControllerBase@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101E9730 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCSnap_ea_101E9730.c)
 *     _lambda_6e2c11cf232db53bace4e974ef4bae41_::_lambda_6e2c11cf232db53bace4e974ef4bae41__0 @ 0x1035574E (_lambda_6e2c11cf232db53bace4e974ef4bae41_--_lambda_6e2c11cf232db53bace4e974ef4bae41__0.c)
 *     ?ShowOverrideDialog@EDPNotificationHost@@UAGJPAUHWND__@@W4EDP_POLICY_RESULT@@PBGPAUIAsyncCallback@@@Z @ 0x10355E30 (-ShowOverrideDialog@EDPNotificationHost@@UAGJPAUHWND__@@W4EDP_POLICY_RESULT@@PBGPAUIAsyncCallbac.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>::InternalAddRef(
        volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference(this + 17);
}
