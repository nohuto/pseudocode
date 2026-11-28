/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PAUSOFTLANDING_CREATIVE@2345@PAUICourtesyEngine@2345@AAK@Details@WRL@Microsoft@@YGJPAPAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@$$QAPAUSOFTLANDING_CREATIVE@4567@$$QAPAUICourtesyEngine@4567@AAK@Z @ 0x1039033C
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJUSOFTLANDING_CREATIVE@2345@@Z @ 0x103906C0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJUSOFTLANDING_CREATIVE.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@V?$FtmBaseEnableIfAgile@$00@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AE380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$VectorChangedE.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x1019BB6A (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCal.c)
 *     ??0CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAE@XZ @ 0x1039E038 (--0CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJPAUSOFTLANDING_CREATIVE@2345@PAUICourtesyEngine@2345@I@Z @ 0x1039F486 (-RuntimeClassInitialize@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJPAUSOFTLANDIN.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *,Windows::Internal::UI::SoftLanding::ICourtesyEngine *,unsigned long &>(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **a1,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE **a2,
        struct Windows::Internal::UI::SoftLanding::ICourtesyEngine **a3,
        unsigned int *a4)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v6; // eax
  int v7; // edi
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v8; // esi

  *a1 = 0;
  v6 = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)operator new(0xF8u);
  if ( !v6 )
    return -2147024882;
  v8 = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::CSoftLandingPresenter(v6);
  v7 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::RuntimeClassInitialize(v8, *a2, *a3, *a4);
  if ( v7 >= 0 )
  {
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)v8);
    *a1 = v8;
    v7 = 0;
  }
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,FtmBaseEnableIfAgile<1>>::Release((int)v8);
  return v7;
}
