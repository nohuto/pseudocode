/*
 * XREFs of ?_s_ProcessNotificationQueue@CInputHostLayout@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WORK@@@Z @ 0x100D7DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIPrivilegedOperationsConsumer@@UIRemoteAppBrokerFactory@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AC1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_100AC1C0.c)
 *     ?_ProcessNextNotification@CInputHostLayout@@AAEJXZ @ 0x100D7E15 (-_ProcessNextNotification@CInputHostLayout@@AAEJXZ.c)
 */

void __stdcall CInputHostLayout::_s_ProcessNotificationQueue(
        PTP_CALLBACK_INSTANCE a1,
        CInputHostLayout *a2,
        PTP_WORK a3)
{
  if ( CoInitializeEx(0, 4u) >= 0 )
  {
    CInputHostLayout::_ProcessNextNotification(a2);
    if ( a2 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IPrivilegedOperationsConsumer,IRemoteAppBrokerFactory>::Release((int)a2);
    CoUninitialize();
  }
}
