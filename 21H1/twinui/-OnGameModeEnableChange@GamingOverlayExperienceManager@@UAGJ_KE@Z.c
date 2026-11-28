/*
 * XREFs of ?OnGameModeEnableChange@GamingOverlayExperienceManager@@UAGJ_KE@Z @ 0x102717D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellView@@UIOleWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UINavigatingView@@UIFilterView@@UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInputObject@@UIServiceProvider@@U?$ChainInterfaces@UIHostedApplicationEventSink2@@UIHostedApplicationEventSink@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIHostedApplicationView@@UIAppViewWithOwnedWindows@@UICachedFileUpdateView@@U?$ChainInterfaces@UIFolderView2@@UIFolderView@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x10118971 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectab.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __stdcall GamingOverlayExperienceManager::OnGameModeEnableChange(
        GamingOverlayExperienceManager *this,
        unsigned __int64 a2,
        unsigned __int8 a3)
{
  _DWORD *v3; // eax
  _DWORD *v4; // esi
  void *v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  const char *savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v3 = operator new(0xCu);
  v4 = v3;
  if ( v3 )
  {
    *v3 = (char *)this - 64;
    if ( this != (GamingOverlayExperienceManager *)64 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IShellView,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigatingView,IFilterView,IPickerView,IWaitHandle,IAppInstanceViewPriv,IFileDialogResultHandler>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IInputObject,IServiceProvider,Microsoft::WRL::ChainInterfaces<IHostedApplicationEventSink2,IHostedApplicationEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IHostedApplicationView,IAppViewWithOwnedWindows,ICachedFileUpdateView,Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>>::InternalAddRef((volatile signed __int32 *)this - 16);
    v4[1] = a2;
    *((_BYTE *)v4 + 8) = a3;
  }
  else
  {
    v4 = 0;
  }
  if ( v4 )
  {
    if ( SHQueueUserWorkItem(GamingOverlayExperienceManager::StaticNotifyBcastDvrOfGameModeChange, v4, 0, 0, 0, 0, 16) )
      return 0;
    else
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
               v6,
               (unsigned int)v7,
               savedregs);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1875,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)0x8007000E,
      (unsigned int)v6,
      v7,
      (int)savedregs);
    return -2147024882;
  }
}
