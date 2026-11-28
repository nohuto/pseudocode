/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCLayoutManager@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x100FD6A0
 * Callers:
 *     ?CreateComponent@ImmersiveShellComponentCreator@@UAGJABU_GUID@@0PAPAX@Z @ 0x100FD470 (-CreateComponent@ImmersiveShellComponentCreator@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@U?$ChainInterfaces@UIInternalImmersiveLayout@@UIImmersiveLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveLayoutSyncRegistration@@UIImmersiveShellComponent@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FA780 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100FA780.c)
 *     ??$MakeAndInitialize@VCLayoutManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100FD6F8 (--$MakeAndInitialize@VCLayoutManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z.c)
 */

int __stdcall Microsoft::WRL::SimpleClassFactory<CLayoutManager,0>::CreateInstance(
        int a1,
        int a2,
        struct _GUID *a3,
        void **a4)
{
  int v4; // esi
  int Interface; // eax
  void *v7; // [esp+8h] [ebp-4h] BYREF

  *a4 = 0;
  if ( a2 )
  {
    v4 = -2147221232;
    RoOriginateError(-2147221232, 0);
  }
  else
  {
    v7 = 0;
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CLayoutManager,IUnknown,>(&v7);
    if ( v4 >= 0 )
    {
      if ( **(int (__stdcall ***)(Microsoft::WRL::FtmBase *, struct _GUID *, void **))v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveLayoutSyncRegistration,IImmersiveShellComponent,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveLayoutSyncRegistration,IImmersiveShellComponent,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface(
                      (Microsoft::WRL::FtmBase *)v7,
                      a3,
                      a4);
      else
        Interface = (**(int (__thiscall ***)(_DWORD, void *, struct _GUID *, void **))v7)(**(_DWORD **)v7, v7, a3, a4);
      v4 = Interface;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v7);
  }
  return v4;
}
