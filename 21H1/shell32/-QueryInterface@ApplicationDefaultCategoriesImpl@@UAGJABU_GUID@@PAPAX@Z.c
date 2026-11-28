/*
 * XREFs of ?QueryInterface@ApplicationDefaultCategoriesImpl@@UAGJABU_GUID@@PAPAX@Z @ 0x69AEE7C0
 * Callers:
 *     ?QueryInterface@ApplicationDefaultCategoriesImpl@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC460 (-QueryInterface@ApplicationDefaultCategoriesImpl@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@ApplicationDefaultCategoriesImpl@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AC470 (-QueryInterface@ApplicationDefaultCategoriesImpl@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationDefaultCategoriesStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KGJPAV?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationDefaultCategoriesStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@23@ABU_GUID@@PAPAX@Z @ 0x69AEE2AE (--$AsIID@V-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicatio.c)
 */

int __stdcall ApplicationDefaultCategoriesImpl::QueryInterface(
        ApplicationDefaultCategoriesImpl *this,
        const struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<13>::AsIID<Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationDefaultCategoriesStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>>(
           this,
           (int)a2,
           a3);
}
