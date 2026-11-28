/*
 * XREFs of ?QueryInterface@CApplicationUsageProvider@@UAGJABU_GUID@@PAPAX@Z @ 0x69BCFA50
 * Callers:
 *     ?QueryInterface@CApplicationUsageProvider@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B0D60 (-QueryInterface@CApplicationUsageProvider@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationUsageStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B0D70 (-QueryInterface@-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIAppl.c)
 * Callees:
 *     ??$AsIID@V?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationUsageStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KGJPAV?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationUsageStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@23@ABU_GUID@@PAPAX@Z @ 0x69BCEF33 (--$AsIID@V-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@_ea_69BCEF33.c)
 */

int __stdcall CApplicationUsageProvider::QueryInterface(
        CApplicationUsageProvider *this,
        const struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<13>::AsIID<Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationUsageStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>>(
           this,
           (int)a2,
           a3);
}
