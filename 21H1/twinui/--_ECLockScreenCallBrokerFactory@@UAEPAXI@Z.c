/*
 * XREFs of ??_ECLockScreenCallBrokerFactory@@UAEPAXI@Z @ 0x102C75D2
 * Callers:
 *     ??_ECLockScreenCallBrokerFactory@@WM@AEPAXI@Z @ 0x1015D750 (--_ECLockScreenCallBrokerFactory@@WM@AEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@UAGKXZ @ 0x102C7A00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_102C7A00.c)
 */

CLockScreenCallBrokerFactory *__thiscall CLockScreenCallBrokerFactory::`vector deleting destructor'(
        CLockScreenCallBrokerFactory *this,
        char a2)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 14);
  if ( v3 )
  {
    *((_DWORD *)this + 14) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ILockScreenCallBroker,ILockScreenCallBrokerPriv,IImmersiveApplicationNotification,IImmersiveMonitorNotification,IImmersiveWindowMessageNotification,IImmersiveLayoutChanges>::Release(v3);
  }
  *((_DWORD *)this + 13) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CLockScreenCallBrokerFactory *)((char *)this + 12));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
