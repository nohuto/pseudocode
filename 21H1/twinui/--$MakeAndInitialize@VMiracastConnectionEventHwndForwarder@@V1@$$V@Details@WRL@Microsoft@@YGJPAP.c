/*
 * XREFs of ??$MakeAndInitialize@VMiracastConnectionEventHwndForwarder@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVMiracastConnectionEventHwndForwarder@@@Z @ 0x10373225
 * Callers:
 *     ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SGJPAUIMiracastConnection@@PAUHWND__@@PAPAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x10373AE3 (-CreateAndAttach@MiracastConnectionEventHwndForwarder@@SGJPAUIMiracastConnection@@PAUHWND__@@PAP.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINowPlayingSessionManagerEventHandler@@UIMediaPlaybackDataChangedEventHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AD6F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINowPlayingSessi.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101B96C0 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedAp.c)
 *     ??0MiracastConnectionEventHwndForwarder@@QAE@XZ @ 0x10373509 (--0MiracastConnectionEventHwndForwarder@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<MiracastConnectionEventHwndForwarder,MiracastConnectionEventHwndForwarder,>(
        int *this)
{
  int v2; // esi
  MiracastConnectionEventHwndForwarder *v3; // eax
  volatile signed __int32 *v4; // eax
  int v5; // edi

  v2 = 0;
  *this = 0;
  v3 = (MiracastConnectionEventHwndForwarder *)operator new(0x48u);
  if ( !v3 )
    return -2147024882;
  v4 = (volatile signed __int32 *)MiracastConnectionEventHwndForwarder::MiracastConnectionEventHwndForwarder(v3);
  v5 = (int)v4;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>::InternalAddRef(v4);
  *this = v5;
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionManagerEventHandler,IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::FtmBase>::Release(v5);
  return v2;
}
