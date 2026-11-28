/*
 * XREFs of _lambda_0fc12616286c657bd9730b4e3c7a98c0_::_lambda_0fc12616286c657bd9730b4e3c7a98c0_ @ 0x1013768A
 * Callers:
 *     ?Execute@CPenWorkspaceExperienceManager@@UAGJPAPAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x102508F0 (-Execute@CPenWorkspaceExperienceManager@@UAGJPAPAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@@Details@WRL@Microsoft@@IAEKXZ @ 0x10139FF4 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorksp.c)
 */

int *__thiscall lambda_0fc12616286c657bd9730b4e3c7a98c0_::_lambda_0fc12616286c657bd9730b4e3c7a98c0_(int *this, int *a2)
{
  int v3; // ecx

  v3 = *a2;
  *this = *a2;
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::InternalAddRef(v3);
  return this;
}
