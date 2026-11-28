/*
 * XREFs of ?StaticNotifyBcastDvrOfGameModeChange@GamingOverlayExperienceManager@@CGKPAX@Z @ 0x10274E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10116A70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_10116A70.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellView@@UIOleWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UINavigatingView@@UIFilterView@@UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInputObject@@UIServiceProvider@@U?$ChainInterfaces@UIHostedApplicationEventSink2@@UIHostedApplicationEventSink@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIHostedApplicationView@@UIAppViewWithOwnedWindows@@UICachedFileUpdateView@@U?$ChainInterfaces@UIFolderView2@@UIFolderView@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x10118971 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectab.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall GamingOverlayExperienceManager::StaticNotifyBcastDvrOfGameModeChange(volatile signed __int32 **a1)
{
  void *v1; // ecx
  volatile signed __int32 *v2; // ebx
  int v3; // edi
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-2Ch]
  const char *v8; // [esp+4h] [ebp-28h]
  int v9; // [esp+8h] [ebp-24h]
  volatile signed __int32 *v10; // [esp+10h] [ebp-1Ch]
  volatile signed __int32 *v11; // [esp+14h] [ebp-18h]
  char v12; // [esp+18h] [ebp-14h]
  int v13[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v14; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  v1 = (void *)retaddr;
  if ( !a1 )
    goto LABEL_2;
  v2 = *a1;
  v10 = *a1;
  if ( *a1 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IShellView,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigatingView,IFilterView,IPickerView,IWaitHandle,IAppInstanceViewPriv,IFileDialogResultHandler>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IInputObject,IServiceProvider,Microsoft::WRL::ChainInterfaces<IHostedApplicationEventSink2,IHostedApplicationEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IHostedApplicationView,IAppViewWithOwnedWindows,ICachedFileUpdateView,Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>>::InternalAddRef(v2);
  v11 = a1[1];
  v12 = *((_BYTE *)a1 + 8);
  v14 = 0;
  operator delete(a1);
  v1 = (void *)retaddr;
  if ( v2 )
  {
    v13[0] = 0;
    LOBYTE(v14) = 1;
    v3 = *((_DWORD *)v10 + 28);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, int *))(*(_DWORD *)v3 + 12))(
                   *(_DWORD *)(*(_DWORD *)v3 + 12),
                   v3,
                   &_GUID_82467e7f_e743_4e2f_bf0b_20adcadf3217,
                   &_GUID_82467e7f_e743_4e2f_bf0b_20adcadf3217,
                   v13);
    if ( (int)v4 < 0 )
    {
      v5 = 1853;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        v5,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v4,
        v7,
        v8,
        v9);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((int)v2);
      return v4;
    }
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, volatile signed __int32 *, char))(*(_DWORD *)v13[0] + 44))(
                   *(_DWORD *)(*(_DWORD *)v13[0] + 44),
                   v13[0],
                   v11,
                   v12);
    if ( (int)v4 < 0 )
    {
      v5 = 1855;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((int)v2);
  }
  else
  {
LABEL_2:
    wil::details::in1diag3::_Log_Hr(
      v1,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)0x80004003,
      v7,
      v8,
      v9);
  }
  return 0;
}
