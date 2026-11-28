/*
 * XREFs of ??1CPlayToReceiverManager@@MAE@XZ @ 0x1033DD1A
 * Callers:
 *     ??_GCPlayToReceiverManager@@MAEPAXI@Z @ 0x1033DD80 (--_GCPlayToReceiverManager@@MAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 *     ?_StopLauncher@CPlayToReceiverManager@@AAEXXZ @ 0x1033E97D (-_StopLauncher@CPlayToReceiverManager@@AAEXXZ.c)
 *     ?_StopRegistryMonitor@CPlayToReceiverManager@@AAEXXZ @ 0x1033E9A5 (-_StopRegistryMonitor@CPlayToReceiverManager@@AAEXXZ.c)
 */

void __thiscall CPlayToReceiverManager::~CPlayToReceiverManager(CPlayToReceiverManager *this)
{
  struct wil::details::wnf_subscription_state_base *v2; // [esp+0h] [ebp-1Ch]

  *(_DWORD *)this = &CPlayToReceiverManager::`vftable'{for `IPlayToReceiverRegKeyChangeNotify'};
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<IPlayToReceiverRegKeyChangeNotify>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  CPlayToReceiverManager::_StopRegistryMonitor(this);
  CPlayToReceiverManager::_StopLauncher(this);
  if ( *((_DWORD *)this + 5) )
    wil::details::delete_wnf_subscription_state(*((wil::details **)this + 5), v2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
  if ( *((int *)this + 3) < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * *((_DWORD *)this + 3));
}
