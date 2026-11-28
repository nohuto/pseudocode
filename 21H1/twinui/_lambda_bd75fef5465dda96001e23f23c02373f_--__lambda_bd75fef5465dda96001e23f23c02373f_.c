/*
 * XREFs of _lambda_bd75fef5465dda96001e23f23c02373f_::__lambda_bd75fef5465dda96001e23f23c02373f_ @ 0x101D833C
 * Callers:
 *     ?OnApplicationViewChanged@BroadcastDVRComponent@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x100BFCB0 (-OnApplicationViewChanged@BroadcastDVRComponent@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@UIGameFocusNotificationService@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C18B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Im_ea_100C18B0.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall lambda_bd75fef5465dda96001e23f23c02373f_::__lambda_bd75fef5465dda96001e23f23c02373f_(int *this)
{
  int v2; // edx
  unsigned int (__stdcall *v3)(int); // edi

  v2 = this[2];
  if ( v2 )
  {
    this[2] = 0;
    v3 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v2 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release(v2);
    else
      ((void (__thiscall *)(_DWORD, int))v3)(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this);
}
