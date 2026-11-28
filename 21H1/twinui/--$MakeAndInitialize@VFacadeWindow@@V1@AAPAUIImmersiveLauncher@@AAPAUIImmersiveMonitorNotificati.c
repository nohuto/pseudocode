/*
 * XREFs of ??$MakeAndInitialize@VFacadeWindow@@V1@AAPAUIImmersiveLauncher@@AAPAUIImmersiveMonitorNotificationService@@AAPAUISwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YGJPAPAVFacadeWindow@@AAPAUIImmersiveLauncher@@AAPAUIImmersiveMonitorNotificationService@@AAPAUISwitchThumbnailDeviceManager@@@Z @ 0x103BB371
 * Callers:
 *     ?FacadeWindow_CreateInstance@@YGJPAUIImmersiveLauncher@@PAUIImmersiveMonitorNotificationService@@PAUISwitchThumbnailDeviceManager@@PAPAUIFacadeWindow@@@Z @ 0x103BB9BC (-FacadeWindow_CreateInstance@@YGJPAUIImmersiveLauncher@@PAUIImmersiveMonitorNotificationService@.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProviderInternal@@UISnapServiceProvider@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1011EA50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProv.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101E9A3F (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWin.c)
 *     ??0FacadeWindow@@QAE@XZ @ 0x103BB414 (--0FacadeWindow@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@FacadeWindow@@QAEJPAUIImmersiveLauncher@@PAUIImmersiveMonitorNotificationService@@PAUISwitchThumbnailDeviceManager@@@Z @ 0x103BBCB1 (-RuntimeClassInitialize@FacadeWindow@@QAEJPAUIImmersiveLauncher@@PAUIImmersiveMonitorNotificatio.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<FacadeWindow,FacadeWindow,IImmersiveLauncher * &,IImmersiveMonitorNotificationService * &,ISwitchThumbnailDeviceManager * &>(
        FacadeWindow **a1,
        struct IImmersiveLauncher **a2,
        struct IImmersiveMonitorNotificationService **a3,
        struct ISwitchThumbnailDeviceManager **a4)
{
  FacadeWindow *v6; // eax
  int v7; // edi
  FacadeWindow *v8; // esi

  *a1 = 0;
  v6 = (FacadeWindow *)operator new(0x44u);
  if ( !v6 )
    return -2147024882;
  v8 = FacadeWindow::FacadeWindow(v6);
  v7 = FacadeWindow::RuntimeClassInitialize(v8, *a2, *a3, *a4);
  if ( v7 >= 0 )
  {
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::InternalAddRef((volatile signed __int32 *)v8);
    *a1 = v8;
    v7 = 0;
  }
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::Release((int)v8);
  return v7;
}
