/*
 * XREFs of ??1LauncherContract@@UAE@XZ @ 0x10382AB6
 * Callers:
 *     ??_ELauncherContract@@UAEPAXI@Z @ 0x10382B20 (--_ELauncherContract@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$CloakedIid@UIAgileObject@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AD1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$CloakedIid@UIA.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 */

void __thiscall LauncherContract::~LauncherContract(LauncherContract *this)
{
  int v2; // eax
  struct wil::details::wnf_subscription_state_base *v3; // [esp+0h] [ebp-1Ch]

  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 12);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 11);
  v2 = *((_DWORD *)this + 9);
  if ( v2 )
  {
    *((_DWORD *)this + 9) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::Release(v2);
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::delete_wnf_subscription_state(*((wil::details **)this + 8), v3);
  *((_DWORD *)this + 7) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 5);
}
