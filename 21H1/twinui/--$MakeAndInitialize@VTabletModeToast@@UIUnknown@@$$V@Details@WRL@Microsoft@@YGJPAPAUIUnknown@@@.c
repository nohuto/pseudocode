/*
 * XREFs of ??$MakeAndInitialize@VTabletModeToast@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x103B5B9D
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x103B5FF0 (-CreateInstance@-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINowPlayingSessionManagerEventHandler@@UIMediaPlaybackDataChangedEventHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AD6F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINowPlayingSessi.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINotificationActivationCallback@@UIWpnToastFeedback@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINotificationActivationCallback@@UIWpnToastFeedback@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x103B5B3A (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINo_ea_103B5B3A.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UINotificationActivationCallback@@UIWpnToastFeedback@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x103B5C8E (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UINotificationActivationCallback@@UIWp.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<TabletModeToast,IUnknown,>(_DWORD *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  int v4; // edi

  *this = 0;
  v2 = operator new(0x24u);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INotificationActivationCallback,IWpnToastFeedback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INotificationActivationCallback,IWpnToastFeedback,Microsoft::WRL::FtmBase>(v2);
  *v3 = &TabletModeToast::`vftable';
  v3[1] = &TabletModeToast::`vftable'{for `IWpnToastFeedback'};
  v3[2] = &TabletModeToast::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v4 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INotificationActivationCallback,IWpnToastFeedback,Microsoft::WRL::FtmBase>>(
         (int)v3,
         &_GUID_00000000_0000_0000_c000_000000000046,
         this);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionManagerEventHandler,IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::FtmBase>::Release((int)v3);
  return v4;
}
