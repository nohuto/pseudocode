/*
 * XREFs of ??1?$ComPtr@VShellDropTarget@@@WRL@Microsoft@@QAE@XZ @ 0x102302AD
 * Callers:
 *     ??$MakeAndInitialize@VShellDropTarget@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x101113BC (--$MakeAndInitialize@VShellDropTarget@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatibilityManager@@UIApplicationViewChangeListener@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10111430 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10111430.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<ShellDropTarget>::~ComPtr<ShellDropTarget>(unsigned int *this)
{
  unsigned int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::Release(result);
  }
  return result;
}
