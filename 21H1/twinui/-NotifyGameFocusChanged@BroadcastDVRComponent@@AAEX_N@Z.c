/*
 * XREFs of ?NotifyGameFocusChanged@BroadcastDVRComponent@@AAEX_N@Z @ 0x101DB9C5
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d667b5498ea8b506ccba4021e14ffdae___ @ 0x101D74A8 (Windows--Internal--ComTaskPool--QueueTask__lambda_d667b5498ea8b506ccba4021e14ffdae___.c)
 */

void __thiscall BroadcastDVRComponent::NotifyGameFocusChanged(BroadcastDVRComponent *this, bool a2)
{
  void *CallbackArray; // eax
  void *v4; // eax
  unsigned int v5; // [esp+0h] [ebp-28h]
  const char *v6; // [esp+4h] [ebp-24h]
  int v7; // [esp+8h] [ebp-20h]
  struct IObjectArray *v8; // [esp+10h] [ebp-18h] BYREF
  bool v9; // [esp+14h] [ebp-14h]
  struct IObjectArray *v10[3]; // [esp+18h] [ebp-10h] BYREF
  int v11; // [esp+24h] [ebp-4h]
  void *retaddr; // [esp+2Ch] [ebp+4h]

  v10[0] = 0;
  v11 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v10);
  CallbackArray = (void *)CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 88, v10);
  if ( (int)CallbackArray >= 0 )
  {
    v8 = v10[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v8);
    v9 = a2;
    LOBYTE(v11) = 1;
    v4 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_d667b5498ea8b506ccba4021e14ffdae___(
                   *((_DWORD *)this + 37),
                   (int)&v8);
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v4,
        v5,
        v6,
        v7);
    LOBYTE(v11) = 2;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v8);
    LOBYTE(v11) = 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      CallbackArray,
      v5,
      v6,
      v7);
  }
  v11 = -1;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v10);
}
