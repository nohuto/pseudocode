/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@VNil@Details@23@V5623@V5623@V5623@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x102178E4
 * Callers:
 *     ??$AsIID@V?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$01@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KGJPAV?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$01@23@ABU_GUID@@PAPAX@Z @ 0x1021734D (--$AsIID@V-$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$01@WRL@Microsoft@@@-$Runt.c)
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VDesktopContactCardExperience@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x102174A0 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VDesktopContactCardExperience@@$0A@@.c)
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x10218190 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@A.c)
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x102601A0 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VInternalFeedbackBroker@Feedback@Int.c)
 *     ??$CreateActivationFactory@V?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x10329010 (--$CreateActivationFactory@V-$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateMan.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
        void *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( !InlineIsEqualGUID(a2, &_GUID_00000035_0000_0000_c000_000000000046) )
    return -2147467262;
  *a3 = this;
  return 0;
}
