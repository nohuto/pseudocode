/*
 * XREFs of ?UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AAEJXZ @ 0x1027548F
 * Callers:
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AAEJ_N@Z @ 0x1027545B (-UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AAEJ_N@Z.c)
 *     ?UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AAEJ_N@Z @ 0x10275561 (-UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AAEJ_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AAE?AW4GamingOverlayDisplayMode@GamingOverlay@Internal@Windows@@XZ @ 0x10103237 (-DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AAE-AW4GamingOverlayDisplayMode@Gam.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10116A70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_10116A70.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellView@@UIOleWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UINavigatingView@@UIFilterView@@UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInputObject@@UIServiceProvider@@U?$ChainInterfaces@UIHostedApplicationEventSink2@@UIHostedApplicationEventSink@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIHostedApplicationView@@UIAppViewWithOwnedWindows@@UICachedFileUpdateView@@U?$ChainInterfaces@UIFolderView2@@UIFolderView@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x10118971 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectab.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___ @ 0x1013E333 (Windows--Internal--ComTaskPool--QueueTask__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___.c)
 *     ??1?$ComPtr@VGamingOverlayExperienceManager@@@WRL@Microsoft@@QAE@XZ @ 0x1013E38A (--1-$ComPtr@VGamingOverlayExperienceManager@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?InternalAddRef@?$ComPtr@VGamingOverlayExperienceManager@@@WRL@Microsoft@@IBEXXZ @ 0x10271093 (-InternalAddRef@-$ComPtr@VGamingOverlayExperienceManager@@@WRL@Microsoft@@IBEXXZ.c)
 */

void *__thiscall GamingOverlayExperienceManager::UpdateOverlayDisplayModeShared(GamingOverlayExperienceManager *this)
{
  int v2; // ecx
  void *v3; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-28h]
  const char *v7; // [esp+4h] [ebp-24h]
  int v8; // [esp+8h] [ebp-20h]
  volatile signed __int32 *v9[4]; // [esp+18h] [ebp-10h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  if ( this )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IShellView,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigatingView,IFilterView,IPickerView,IWaitHandle,IAppInstanceViewPriv,IFileDialogResultHandler>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IInputObject,IServiceProvider,Microsoft::WRL::ChainInterfaces<IHostedApplicationEventSink2,IHostedApplicationEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IHostedApplicationView,IAppViewWithOwnedWindows,ICachedFileUpdateView,Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>>::InternalAddRef((volatile signed __int32 *)this);
  v9[3] = 0;
  if ( *((_BYTE *)this + 676) )
  {
    if ( GamingOverlayExperienceManager::DetermineCurrentDisplayMode(this) != 2 )
    {
      v2 = *((_DWORD *)this + 25);
      if ( v2 )
      {
        v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v2 + 24))(
                       *(_DWORD *)(*(_DWORD *)v2 + 24),
                       v2,
                       4);
        if ( (int)v3 < 0 )
        {
          v4 = 3208;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            v4,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            v3,
            v6,
            v7,
            v8);
          goto LABEL_15;
        }
        if ( *((_DWORD *)this + 30) )
        {
          v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 25) + 52))(
                         *(_DWORD *)(**((_DWORD **)this + 25) + 52),
                         *((_DWORD *)this + 25),
                         *((_DWORD *)this + 30));
          if ( (int)v3 < 0 )
          {
            v4 = 3212;
            goto LABEL_14;
          }
        }
        *((_BYTE *)this + 676) = 0;
      }
    }
  }
  v9[0] = (volatile signed __int32 *)this;
  Microsoft::WRL::ComPtr<GamingOverlayExperienceManager>::InternalAddRef(v9);
  v3 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___(
                 *((_DWORD *)this + 168),
                 v9);
  Microsoft::WRL::ComPtr<GamingOverlayExperienceManager>::~ComPtr<GamingOverlayExperienceManager>((int *)v9);
  if ( (int)v3 < 0 )
  {
    v4 = 3222;
    goto LABEL_14;
  }
LABEL_15:
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((int)this);
  return v3;
}
