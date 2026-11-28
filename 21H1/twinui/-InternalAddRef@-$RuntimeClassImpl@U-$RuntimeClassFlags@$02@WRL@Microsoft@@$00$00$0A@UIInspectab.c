/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellView@@UIOleWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UINavigatingView@@UIFilterView@@UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInputObject@@UIServiceProvider@@U?$ChainInterfaces@UIHostedApplicationEventSink2@@UIHostedApplicationEventSink@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIHostedApplicationView@@UIAppViewWithOwnedWindows@@UICachedFileUpdateView@@U?$ChainInterfaces@UIFolderView2@@UIFolderView@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x10118971
 * Callers:
 *     ??$MakeAndInitialize@VGamingOverlayExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVGamingOverlayExperienceManager@@@Z @ 0x10116AD9 (--$MakeAndInitialize@VGamingOverlayExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVGami.c)
 *     ?AddRef@CAppInstanceView@@UAGKXZ @ 0x10118960 (-AddRef@CAppInstanceView@@UAGKXZ.c)
 *     ?InternalAddRef@?$ComPtr@VGamingOverlayExperienceManager@@@WRL@Microsoft@@IBEXXZ @ 0x10271093 (-InternalAddRef@-$ComPtr@VGamingOverlayExperienceManager@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?OnGameModeEnableChange@GamingOverlayExperienceManager@@UAGJ_KE@Z @ 0x102717D0 (-OnGameModeEnableChange@GamingOverlayExperienceManager@@UAGJ_KE@Z.c)
 *     ?StaticNotifyBcastDvrOfGameModeChange@GamingOverlayExperienceManager@@CGKPAX@Z @ 0x10274E00 (-StaticNotifyBcastDvrOfGameModeChange@GamingOverlayExperienceManager@@CGKPAX@Z.c)
 *     ?StaticPerfDataCollectionThread@GamingOverlayExperienceManager@@CGKPAX@Z @ 0x10274F00 (-StaticPerfDataCollectionThread@GamingOverlayExperienceManager@@CGKPAX@Z.c)
 *     ?StaticWndProc@GamingOverlayExperienceManager@@CGJPAUHWND__@@IIJ@Z @ 0x10274FA0 (-StaticWndProc@GamingOverlayExperienceManager@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?StaticXboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@CGKPAX@Z @ 0x102750C0 (-StaticXboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@CGKPAX@Z.c)
 *     ?UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AAEJXZ @ 0x1027548F (-UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IShellView,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigatingView,IFilterView,IPickerView,IWaitHandle,IAppInstanceViewPriv,IFileDialogResultHandler>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IInputObject,IServiceProvider,Microsoft::WRL::ChainInterfaces<IHostedApplicationEventSink2,IHostedApplicationEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IHostedApplicationView,IAppViewWithOwnedWindows,ICachedFileUpdateView,Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>>::InternalAddRef(
        volatile signed __int32 *this)
{
  volatile signed __int32 *v1; // edi
  signed __int32 i; // ecx
  signed __int32 v3; // eax

  v1 = this + 23;
  for ( i = *((_DWORD *)this + 23); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = _InterlockedCompareExchange(v1, i + 1, i);
    if ( v3 == i )
      return i + 1;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * i + 12));
}
