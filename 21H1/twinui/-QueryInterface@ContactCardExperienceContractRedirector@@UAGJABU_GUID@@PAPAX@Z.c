/*
 * XREFs of ?QueryInterface@ContactCardExperienceContractRedirector@@UAGJABU_GUID@@PAPAX@Z @ 0x10216B40
 * Callers:
 *     ?QueryInterface@ContactCardExperienceContractRedirector@@W3AGJABU_GUID@@PAPAX@Z @ 0x10158D10 (-QueryInterface@ContactCardExperienceContractRedirector@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@ContactCardExperienceContractRedirector@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x10158D20 (-QueryInterface@ContactCardExperienceContractRedirector@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRedirector@Contracts@Foundation@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KGJPAV?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRedirector@Contracts@Foundation@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@23@ABU_GUID@@PAPAX@Z @ 0x102166C4 (--$AsIID@V-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractR.c)
 */

int __stdcall ContactCardExperienceContractRedirector::QueryInterface(
        ContactCardExperienceContractRedirector *this,
        struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<13>::AsIID<Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>>(
           (int)this,
           a2,
           a3);
}
