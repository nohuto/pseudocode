/*
 * XREFs of ?GetIids@CEnlightenmentPromptHelpers@@UAGJPAKPAPAU_GUID@@@Z @ 0x69BD02B0
 * Callers:
 *     ?GetIids@CEnlightenmentPromptHelpers@@W3AGJPAKPAPAU_GUID@@@Z @ 0x699B0E00 (-GetIids@CEnlightenmentPromptHelpers@@W3AGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIEnlightenmentPromptStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KGJPAV?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIEnlightenmentPromptStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@23@PAKPAPAU_GUID@@@Z @ 0x69BCFFC7 (--$GetImplementedIIDS@V-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WR_ea_69BCFFC7.c)
 */

int __thiscall CEnlightenmentPromptHelpers::GetIids(
        void *ecx0,
        CEnlightenmentPromptHelpers *this,
        unsigned int *a3,
        struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<13>::GetImplementedIIDS<Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IEnlightenmentPromptStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>>(
           (int)ecx0,
           a3,
           a4);
}
