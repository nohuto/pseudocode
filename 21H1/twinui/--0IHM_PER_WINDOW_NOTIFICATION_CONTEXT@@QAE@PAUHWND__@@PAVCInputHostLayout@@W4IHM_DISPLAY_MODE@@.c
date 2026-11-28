/*
 * XREFs of ??0IHM_PER_WINDOW_NOTIFICATION_CONTEXT@@QAE@PAUHWND__@@PAVCInputHostLayout@@W4IHM_DISPLAY_MODE@@PAUIUnknown@@@Z @ 0x100D810A
 * Callers:
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@PAUIUnknown@@@Z @ 0x100D7F00 (-_SubmitWindowNotificationTask@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@PAUIUnknown@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C78D0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBa_ea_101C78D0.c)
 */

_DWORD *__thiscall IHM_PER_WINDOW_NOTIFICATION_CONTEXT::IHM_PER_WINDOW_NOTIFICATION_CONTEXT(
        _DWORD *this,
        int a2,
        int a3,
        int a4,
        int a5)
{
  *this = a2;
  this[1] = a4;
  this[2] = a3;
  if ( a3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>::AddRef(a3);
  this[3] = a5;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef();
  return this;
}
