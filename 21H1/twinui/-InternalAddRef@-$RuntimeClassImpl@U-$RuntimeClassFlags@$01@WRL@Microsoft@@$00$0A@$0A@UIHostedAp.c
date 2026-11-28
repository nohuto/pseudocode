/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101B96C0
 * Callers:
 *     ??$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AAK@Details@WRL@Microsoft@@YGJPAPAVGlobalRudeWindowNotifications@@AAK@Z @ 0x10103B49 (--$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AAK@Details@WRL@Microsoft@@YGJPAPAVGloba.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101B80A0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplicatio.c)
 *     ?_RequestDataForOperation@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@ABU_GUID@@AAUtagPOINT@@@Z @ 0x10231F90 (-_RequestDataForOperation@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@ABU_GUID@@AAUtagPOINT@@.c)
 *     ??$MakeAndInitialize@VMiracastConnectionEventHwndForwarder@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVMiracastConnectionEventHwndForwarder@@@Z @ 0x10373225 (--$MakeAndInitialize@VMiracastConnectionEventHwndForwarder@@V1@$$V@Details@WRL@Microsoft@@YGJPAP.c)
 *     ??$MakeAndInitialize@VTabletModeToast@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVTabletModeToast@@@Z @ 0x103B5BF6 (--$MakeAndInitialize@VTabletModeToast@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVTabletModeToast@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@IBEXXZ @ 0x103B62DE (-InternalAddRef@-$ComPtr@VTabletModeToast@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?ShowToast@TabletModeToast@@QAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B6A46 (-ShowToast@TabletModeToast@@QAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>::InternalAddRef(
        volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference(this + 7);
}
