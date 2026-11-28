/*
 * XREFs of ?_OnSoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x10395D89
 * Callers:
 *     ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CGXPAX@Z @ 0x10395E90 (-s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CGXPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@V?$FtmBaseEnableIfAgile@$00@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AE380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$VectorChangedE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsSoftLandingEnabled@@YG_N_N@Z @ 0x1039501E (-IsSoftLandingEnabled@@YG_N_N@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ @ 0x103A11FE (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ.c)
 */

void *__thiscall Windows::Internal::UI::SoftLanding::CSoftLandingManager::_OnSoftLandingEnabledChanged(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v2; // ecx
  void *v3; // eax
  void *v4; // edi
  int v6; // eax
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( !IsSoftLandingEnabled(1) )
  {
    v2 = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)*((_DWORD *)this + 23);
    if ( v2 )
    {
      v3 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(v2);
      v4 = v3;
      if ( (int)v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          98,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
          v3,
          v7,
          v8,
          savedregs);
        return v4;
      }
      v6 = *((_DWORD *)this + 23);
      if ( v6 )
      {
        *((_DWORD *)this + 23) = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,FtmBaseEnableIfAgile<1>>::Release(v6);
      }
    }
  }
  return 0;
}
