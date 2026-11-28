/*
 * XREFs of ?ShowToast@TabletModeToast@@QAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B6A46
 * Callers:
 *     ?TabletModeToast_ShowToast@@YGJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B6D25 (-TabletModeToast_ShowToast@@YGJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINowPlayingSessionManagerEventHandler@@UIMediaPlaybackDataChangedEventHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AD6F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINowPlayingSessi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8470a7dde778b83153e8c9bd9376d9c1___ @ 0x10150D25 (Windows--Internal--ComTaskPool--QueueTask__lambda_8470a7dde778b83153e8c9bd9376d9c1___.c)
 *     _lambda_8470a7dde778b83153e8c9bd9376d9c1_::_lambda_8470a7dde778b83153e8c9bd9376d9c1_ @ 0x10150DDE (_lambda_8470a7dde778b83153e8c9bd9376d9c1_--_lambda_8470a7dde778b83153e8c9bd9376d9c1_.c)
 *     _lambda_8470a7dde778b83153e8c9bd9376d9c1_::__lambda_8470a7dde778b83153e8c9bd9376d9c1_ @ 0x10150E11 (_lambda_8470a7dde778b83153e8c9bd9376d9c1_--__lambda_8470a7dde778b83153e8c9bd9376d9c1_.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101B96C0 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedAp.c)
 */

void *__thiscall TabletModeToast::ShowToast(int this, int a2, int a3)
{
  _DWORD *v4; // eax
  int v5; // ecx
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-20h]
  const char *v9; // [esp+4h] [ebp-1Ch]
  int v10; // [esp+8h] [ebp-18h]
  int v11; // [esp+Ch] [ebp-14h] BYREF
  _DWORD v12[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v11 = this;
  *(_DWORD *)(this + 32) = a2;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)this);
  v4 = lambda_8470a7dde778b83153e8c9bd9376d9c1_::_lambda_8470a7dde778b83153e8c9bd9376d9c1_(v12, this, &a2, &a3, &v11);
  v6 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_8470a7dde778b83153e8c9bd9376d9c1___(v5, v4);
  lambda_8470a7dde778b83153e8c9bd9376d9c1_::__lambda_8470a7dde778b83153e8c9bd9376d9c1_((char *)v12);
  if ( (int)v6 >= 0 )
    v6 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      221,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      v6,
      v8,
      v9,
      v10);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionManagerEventHandler,IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::FtmBase>::Release(this);
  return v6;
}
