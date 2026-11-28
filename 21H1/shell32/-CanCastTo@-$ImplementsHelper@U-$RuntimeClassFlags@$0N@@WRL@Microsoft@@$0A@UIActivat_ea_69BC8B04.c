/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@VNil@Details@23@V5623@V5623@V5623@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69BC8B04
 * Callers:
 *     ??$AsIID@V?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KGJPAV?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@23@ABU_GUID@@PAPAX@Z @ 0x69BC5421 (--$AsIID@V-$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@@-$Run.c)
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x69BC59C0 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft.c)
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VCObservableItemCollection@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x69BC5A30 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VCObservableItemCollection@@$0A@@WRL.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x6993A8F0 (_InlineIsEqualGUID@8.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
        void *this,
        int a2,
        _DWORD *a3,
        int a4)
{
  const GUID *v6; // [esp+0h] [ebp-4h]
  const GUID *savedregs; // [esp+4h] [ebp+0h]

  if ( !InlineIsEqualGUID(v6, savedregs) )
    return -2147467262;
  *a3 = this;
  return 0;
}
