/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x1019BB6A
 * Callers:
 *     CreationThreadDispatcher::RunAsync__lambda_42f15488b3bcac4c38290197ef209f02___ @ 0x1009F035 (CreationThreadDispatcher--RunAsync__lambda_42f15488b3bcac4c38290197ef209f02___.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCreationThreadDispatcher@@@Z @ 0x100EB904 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCreationTh.c)
 *     CreationThreadDispatcher::RunAsync__lambda_02888501eee424fd3455586eb536162a___ @ 0x100F35BA (CreationThreadDispatcher--RunAsync__lambda_02888501eee424fd3455586eb536162a___.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$IAsyncOperationCompletedHandler@PAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1019B630 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$IAs_ea_1019B630.c)
 *     ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AA_NPAUIApplicationView@@AAK@Details@WRL@Microsoft@@YGJPAPAVCAppCrusherCloseRequestedEventArgs@@AA_N$$QAPAUIApplicationView@@AAK@Z @ 0x101AFF7F (--$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AA_NPAUIApplicationView@@AAK@Detail.c)
 *     ?InternalAddRef@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IBEXXZ @ 0x101DAE32 (-InternalAddRef@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IBEXXZ.c)
 *     ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AAY0BAA@GAAY0BAA@G@Details@WRL@Microsoft@@YGJPAPAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAY0BAA@G1@Z @ 0x10248250 (--$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AAY0BAA@GAAY0B.c)
 *     ??$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PAUSOFTLANDING_CREATIVE@2345@PAUICourtesyEngine@2345@AAK@Details@WRL@Microsoft@@YGJPAPAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@$$QAPAUSOFTLANDING_CREATIVE@4567@$$QAPAUICourtesyEngine@4567@AAK@Z @ 0x1039033C (--$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PAUSOFTLANDI.c)
 *     ??4?$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x103905AB (--4-$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@AB.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ @ 0x1039E372 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::InternalAddRef(
        volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference(this + 6);
}
