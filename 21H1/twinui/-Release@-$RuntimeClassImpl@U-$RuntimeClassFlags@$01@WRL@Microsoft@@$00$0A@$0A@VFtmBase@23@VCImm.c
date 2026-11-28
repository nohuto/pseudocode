/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A9190
 * Callers:
 *     ??$MakeAndInitialize@VCProjectionManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100F3BF8 (--$MakeAndInitialize@VCProjectionManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WBA@AGKXZ @ 0x101609D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_101609D0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WCE@AGKXZ @ 0x101609E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_101609E0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WCI@AGKXZ @ 0x101609F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_101609F0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WEE@AGKXZ @ 0x10160A00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_10160A00.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WEI@AGKXZ @ 0x10160A10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_10160A10.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WEM@AGKXZ @ 0x10160A20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_10160A20.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WFA@AGKXZ @ 0x10160A30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_10160A30.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_bed223f88e7b46ddc5f1272044670b36__&__1_long_::_scalar_deleting_destructor_ @ 0x1033FF80 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_IAsyncCallback--_)(long)__ea_1033FF80.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::Release(
        int a1)
{
  unsigned int v1; // ebx
  Microsoft::WRL::Details *v3; // [esp+0h] [ebp-8h]
  volatile int *v4; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v3, v4);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)(a1 + 36) + 32))(a1 + 36, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
