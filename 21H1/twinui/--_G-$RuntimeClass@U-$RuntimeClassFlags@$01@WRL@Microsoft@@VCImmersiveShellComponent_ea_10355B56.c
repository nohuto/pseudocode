/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@WRL@Microsoft@@UAEPAXI@Z @ 0x10355B56
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@WRL@Microsoft@@WBE@AEPAXI@Z @ 0x10160E20 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_10160E20.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::`scalar deleting destructor'(
        _DWORD *this,
        char a2)
{
  this[17] = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CImmersiveShellComponent *)(this + 5));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CWRLObjectWithGITSite *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
