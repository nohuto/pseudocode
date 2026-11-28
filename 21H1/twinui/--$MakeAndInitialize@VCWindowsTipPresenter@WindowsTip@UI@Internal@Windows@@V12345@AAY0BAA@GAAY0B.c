/*
 * XREFs of ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AAY0BAA@GAAY0BAA@G@Details@WRL@Microsoft@@YGJPAPAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAY0BAA@G1@Z @ 0x10248250
 * Callers:
 *     _lambda_ee0acc4e3f9d498a9f35fcaceee343be_::operator() @ 0x10135C16 (_lambda_ee0acc4e3f9d498a9f35fcaceee343be_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@V?$FtmBaseEnableIfAgile@$00@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AE380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$VectorChangedE.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x1019BB6A (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCal.c)
 *     ??0CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAE@XZ @ 0x1039653F (--0CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z @ 0x1039A2D3 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,unsigned short (&)[256],unsigned short (&)[256]>(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter **a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v5; // eax
  int v6; // edi
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v7; // esi

  *a1 = 0;
  v5 = (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)operator new(0xF0u);
  if ( !v5 )
    return -2147024882;
  v7 = (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CWindowsTipPresenter(v5);
  v6 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RuntimeClassInitialize(v7, a2, a3);
  if ( v6 >= 0 )
  {
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)v7);
    *a1 = v7;
    v6 = 0;
  }
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,FtmBaseEnableIfAgile<1>>::Release((int)v7);
  return v6;
}
