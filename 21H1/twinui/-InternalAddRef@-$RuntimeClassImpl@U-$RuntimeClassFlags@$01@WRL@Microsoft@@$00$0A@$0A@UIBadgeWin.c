/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101E9A3F
 * Callers:
 *     ??$_Buynode@ABV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@?$_List_buy@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QAEPAU?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PAX@1@PAU21@0ABV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x100EECBE (--$_Buynode@ABV-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@-$_List_buy@V-$ComPtr@VFullsc.c)
 *     ??$MakeAndInitialize@VFullscreenEventListener@@V1@AAPAUIImmersiveMonitor@@PAVCompactOverlayManager@@@Details@WRL@Microsoft@@YGJPAPAVFullscreenEventListener@@AAPAUIImmersiveMonitor@@$$QAPAVCompactOverlayManager@@@Z @ 0x100EED19 (--$MakeAndInitialize@VFullscreenEventListener@@V1@AAPAUIImmersiveMonitor@@PAVCompactOverlayManag.c)
 *     ??$MakeAndInitialize@VTouchpadActionsGestureHandler@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVTouchpadActionsGestureHandler@@@Z @ 0x101019D4 (--$MakeAndInitialize@VTouchpadActionsGestureHandler@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVTouch.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTimer@@UISplashScreenTimerExtra@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101E9710 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTime.c)
 *     _lambda_48d23fc479b3d0f7c092b403a2b945c0_::_lambda_48d23fc479b3d0f7c092b403a2b945c0_ @ 0x1023C306 (_lambda_48d23fc479b3d0f7c092b403a2b945c0_--_lambda_48d23fc479b3d0f7c092b403a2b945c0_.c)
 *     ?StartCollapseTimer@BadgeWindowController@@AAEJXZ @ 0x1023E54A (-StartCollapseTimer@BadgeWindowController@@AAEJXZ.c)
 *     ?_CreateMessageWindow@CSplashScreenTimer@@AAEJXZ @ 0x103A79F9 (-_CreateMessageWindow@CSplashScreenTimer@@AAEJXZ.c)
 *     ?s_WndProc@CSplashScreenTimer@@CGJPAUHWND__@@IIJ@Z @ 0x103A7D30 (-s_WndProc@CSplashScreenTimer@@CGJPAUHWND__@@IIJ@Z.c)
 *     ??$MakeAndInitialize@VFacadeWindow@@V1@AAPAUIImmersiveLauncher@@AAPAUIImmersiveMonitorNotificationService@@AAPAUISwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YGJPAPAVFacadeWindow@@AAPAUIImmersiveLauncher@@AAPAUIImmersiveMonitorNotificationService@@AAPAUISwitchThumbnailDeviceManager@@@Z @ 0x103BB371 (--$MakeAndInitialize@VFacadeWindow@@V1@AAPAUIImmersiveLauncher@@AAPAUIImmersiveMonitorNotificati.c)
 *     ?s_WndProcBase@?$CWRLImpWndProc@VFacadeWindow@@@@KGJPAUHWND__@@IIJ@Z @ 0x103BBD20 (-s_WndProcBase@-$CWRLImpWndProc@VFacadeWindow@@@@KGJPAUHWND__@@IIJ@Z.c)
 *     ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@ABU_GUID@@$$T@Details@WRL@Microsoft@@YGJPAPAVDummyUnknown@details@wil@@ABU_GUID@@$$QA$$T@Z @ 0x103CFF78 (--$MakeAndInitialize@VDummyUnknown@details@wil@@V123@ABU_GUID@@$$T@Details@WRL@Microsoft@@YGJPAP.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::InternalAddRef(
        volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference(this + 3);
}
