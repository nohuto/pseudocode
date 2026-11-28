/*
 * XREFs of ??0CSessionManagerEventHandler@@QAE@XZ @ 0x103C7B1C
 * Callers:
 *     ??$MakeAndInitialize@VCSessionManagerEventHandler@@V1@AAPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAVCSessionManagerEventHandler@@AAPAUHWND__@@@Z @ 0x103C74E2 (--$MakeAndInitialize@VCSessionManagerEventHandler@@V1@AAPAUHWND__@@@Details@WRL@Microsoft@@YGJPA.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UINowPlayingSessionManagerEventHandler@@UIMediaPlaybackDataChangedEventHandler@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x103C7AB6 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UINowPlayingSessionManagerEventHandler.c)
 */

CSessionManagerEventHandler *__thiscall CSessionManagerEventHandler::CSessionManagerEventHandler(
        CSessionManagerEventHandler *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INowPlayingSessionManagerEventHandler,IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INowPlayingSessionManagerEventHandler,IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &CSessionManagerEventHandler::`vftable';
  *((_DWORD *)this + 1) = &CSessionManagerEventHandler::`vftable'{for `IMediaPlaybackDataChangedEventHandler'};
  *((_DWORD *)this + 2) = &CSessionManagerEventHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeSRWLock((PSRWLOCK)this + 8);
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  return this;
}
