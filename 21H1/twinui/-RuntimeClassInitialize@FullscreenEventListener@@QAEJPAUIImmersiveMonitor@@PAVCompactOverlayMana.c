/*
 * XREFs of ?RuntimeClassInitialize@FullscreenEventListener@@QAEJPAUIImmersiveMonitor@@PAVCompactOverlayManager@@@Z @ 0x100EED97
 * Callers:
 *     ??$MakeAndInitialize@VFullscreenEventListener@@V1@AAPAUIImmersiveMonitor@@PAVCompactOverlayManager@@@Details@WRL@Microsoft@@YGJPAPAVFullscreenEventListener@@AAPAUIImmersiveMonitor@@$$QAPAVCompactOverlayManager@@@Z @ 0x100EED19 (--$MakeAndInitialize@VFullscreenEventListener@@V1@AAPAUIImmersiveMonitor@@PAVCompactOverlayManag.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveRawInputProvider@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E3CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100E3CA0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$Register@UIFullScreenPositionerNotificationService@@P81@AGJPAUIFullScreenPositionerNotification@@PAK@ZP81@AGJK@ZPAVFullscreenEventListener@@@SmartCookie@@QAEJPAUIFullScreenPositionerNotificationService@@P81@AGJPAUIFullScreenPositionerNotification@@PAK@ZP81@AGJK@ZPAVFullscreenEventListener@@@Z @ 0x100EEE8D (--$Register@UIFullScreenPositionerNotificationService@@P81@AGJPAUIFullScreenPositionerNotificati.c)
 *     ??$Register@UIRudeWindowManager@@P81@AGJPAUIRudeWindowManagerEvents@@PAK@ZP81@AGJK@ZPAVFullscreenEventListener@@@SmartCookie@@QAEJPAUIRudeWindowManager@@P81@AGJPAUIRudeWindowManagerEvents@@PAK@ZP81@AGJK@ZPAVFullscreenEventListener@@@Z @ 0x100EEF25 (--$Register@UIRudeWindowManager@@P81@AGJPAUIRudeWindowManagerEvents@@PAK@ZP81@AGJK@ZPAVFullscree.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveRawInputProvider@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101E9A47 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101E9A47.c)
 */

HRESULT __thiscall FullscreenEventListener::RuntimeClassInitialize(
        FullscreenEventListener *this,
        IUnknown *punk,
        struct CompactOverlayManager *a3)
{
  struct CompactOverlayManager *v4; // eax
  HRESULT result; // eax
  int v6; // ecx
  void *v7; // eax
  HRESULT Service; // esi
  int v9; // ecx
  void *v10; // eax
  unsigned int v11; // [esp+0h] [ebp-20h]
  const char *v12; // [esp+4h] [ebp-1Ch]
  int v13; // [esp+8h] [ebp-18h]
  void *ppvOut[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (int *)this + 5,
    (int)punk);
  v4 = (struct CompactOverlayManager *)*((_DWORD *)this + 4);
  if ( v4 != a3 )
  {
    if ( a3 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>::InternalAddRef(a3);
      v4 = (struct CompactOverlayManager *)*((_DWORD *)this + 4);
    }
    *((_DWORD *)this + 4) = a3;
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>::Release((int)v4);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 6);
  result = IUnknown_QueryService(
             punk,
             &IID_IRudeWindowManager,
             &_GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c,
             (void **)this + 6);
  if ( result >= 0 )
  {
    v7 = (void *)SmartCookie::Register<IRudeWindowManager,long (__stdcall IRudeWindowManager::*)(IRudeWindowManagerEvents *,unsigned long *),long (__stdcall IRudeWindowManager::*)(unsigned long),FullscreenEventListener *>(
                   (char *)this + 32,
                   *((_DWORD *)this + 6),
                   v6,
                   v6,
                   this);
    Service = (HRESULT)v7;
    if ( (int)v7 >= 0 )
    {
      ppvOut[0] = 0;
      ppvOut[3] = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)ppvOut);
      Service = IUnknown_QueryService(
                  punk,
                  &_GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                  &_GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
                  ppvOut);
      if ( Service >= 0 )
      {
        v10 = (void *)SmartCookie::Register<IFullScreenPositionerNotificationService,long (__stdcall IFullScreenPositionerNotificationService::*)(IFullScreenPositionerNotification *,unsigned long *),long (__stdcall IFullScreenPositionerNotificationService::*)(unsigned long),FullscreenEventListener *>(
                        (char *)this + 112,
                        ppvOut[0],
                        v9,
                        v9,
                        this);
        Service = (HRESULT)v10;
        if ( (int)v10 >= 0 )
          Service = 0;
        else
          wil::details::in1diag3::Return_Hr(
            138,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
            v10,
            v11,
            v12,
            v13);
      }
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)ppvOut);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        131,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        v7,
        v11,
        v12,
        v13);
    }
    return Service;
  }
  return result;
}
