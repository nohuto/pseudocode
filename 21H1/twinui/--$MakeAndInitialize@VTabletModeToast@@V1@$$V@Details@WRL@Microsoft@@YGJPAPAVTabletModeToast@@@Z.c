/*
 * XREFs of ??$MakeAndInitialize@VTabletModeToast@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVTabletModeToast@@@Z @ 0x103B5BF6
 * Callers:
 *     ?TabletModeToast_ShowToast@@YGJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B6D25 (-TabletModeToast_ShowToast@@YGJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINowPlayingSessionManagerEventHandler@@UIMediaPlaybackDataChangedEventHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AD6F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINowPlayingSessi.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101B96C0 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedAp.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UINotificationActivationCallback@@UIWpnToastFeedback@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x103B5C8E (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UINotificationActivationCallback@@UIWp.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<TabletModeToast,TabletModeToast,>(int *this)
{
  int v2; // edi
  void *v3; // eax
  int v4; // esi

  v2 = 0;
  *this = 0;
  v3 = operator new(0x24u);
  v4 = (int)v3;
  if ( !v3 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INotificationActivationCallback,IWpnToastFeedback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INotificationActivationCallback,IWpnToastFeedback,Microsoft::WRL::FtmBase>(v3);
  *(_DWORD *)v4 = &TabletModeToast::`vftable';
  *(_DWORD *)(v4 + 4) = &TabletModeToast::`vftable'{for `IWpnToastFeedback'};
  *(_DWORD *)(v4 + 8) = &TabletModeToast::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)v4);
  *this = v4;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionManagerEventHandler,IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::FtmBase>::Release(v4);
  return v2;
}
