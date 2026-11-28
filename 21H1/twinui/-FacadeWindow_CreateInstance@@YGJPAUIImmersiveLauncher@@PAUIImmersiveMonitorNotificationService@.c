/*
 * XREFs of ?FacadeWindow_CreateInstance@@YGJPAUIImmersiveLauncher@@PAUIImmersiveMonitorNotificationService@@PAUISwitchThumbnailDeviceManager@@PAPAUIFacadeWindow@@@Z @ 0x103BB9BC
 * Callers:
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UAGJXZ @ 0x103BA830 (-OnOutgoingTransitionStarting@TransitionCoordinator@@UAGJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProviderInternal@@UISnapServiceProvider@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1011EA50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProv.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFacadeWindow@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFacadeWindow@@UIImmersiveMonitorNotification@@@123@ABU_GUID@@PAPAX@Z @ 0x103BB30E (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFacadeWindow@@.c)
 *     ??$MakeAndInitialize@VFacadeWindow@@V1@AAPAUIImmersiveLauncher@@AAPAUIImmersiveMonitorNotificationService@@AAPAUISwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YGJPAPAVFacadeWindow@@AAPAUIImmersiveLauncher@@AAPAUIImmersiveMonitorNotificationService@@AAPAUISwitchThumbnailDeviceManager@@@Z @ 0x103BB371 (--$MakeAndInitialize@VFacadeWindow@@V1@AAPAUIImmersiveLauncher@@AAPAUIImmersiveMonitorNotificati.c)
 */

void *__userpurge FacadeWindow_CreateInstance@<eax>(
        struct IImmersiveMonitorNotificationService *a1@<edx>,
        struct IImmersiveLauncher *a2@<ecx>,
        struct IImmersiveLauncher *a3,
        struct IImmersiveMonitorNotificationService *a4,
        struct ISwitchThumbnailDeviceManager *a5,
        struct IFacadeWindow **a6)
{
  struct IImmersiveMonitorNotificationService *v6; // edi
  void *v7; // esi
  int v8; // edx
  FacadeWindow *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-14h]
  const char *v12; // [esp+4h] [ebp-10h]
  struct IImmersiveLauncher *v13; // [esp+8h] [ebp-Ch] BYREF
  struct IImmersiveMonitorNotificationService *v14; // [esp+Ch] [ebp-8h] BYREF
  FacadeWindow *v15; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v15 = 0;
  v6 = a4;
  v14 = a1;
  v13 = a2;
  *(_DWORD *)a4 = 0;
  v7 = (void *)Microsoft::WRL::Details::MakeAndInitialize<FacadeWindow,FacadeWindow,IImmersiveLauncher * &,IImmersiveMonitorNotificationService * &,ISwitchThumbnailDeviceManager * &>(
                 &v15,
                 &v13,
                 &v14,
                 &a3);
  if ( (int)v7 >= 0 )
  {
    v7 = (void *)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFacadeWindow,IImmersiveMonitorNotification>>(
                   (int)v15,
                   (int)&_GUID_ee009637_c706_44ef_ac38_8ac555617df9,
                   v6);
    if ( (int)v7 >= 0 )
      goto LABEL_6;
    v8 = 252;
  }
  else
  {
    v8 = 251;
  }
  wil::details::in1diag3::Return_Hr(
    v8,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
    v7,
    v11,
    v12,
    (int)v13);
LABEL_6:
  v9 = v15;
  if ( v15 )
  {
    v15 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::Release((int)v9);
  }
  return v7;
}
