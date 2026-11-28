/*
 * XREFs of ?GetIids@CApplicationUsageProvider@@UAGJPAKPAPAU_GUID@@@Z @ 0x69BCF9C0
 * Callers:
 *     ?GetIids@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationUsageStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W3AGJPAKPAPAU_GUID@@@Z @ 0x699B0D50 (-GetIids@-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U_ea_699B0D50.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationUsageStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KGJPAV?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationUsageStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@23@PAKPAPAU_GUID@@@Z @ 0x69BCF144 (--$GetImplementedIIDS@V-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WR_ea_69BCF144.c)
 */

int __thiscall CApplicationUsageProvider::GetIids(
        void *ecx0,
        CApplicationUsageProvider *this,
        unsigned int *a3,
        struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<13>::GetImplementedIIDS<Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationUsageStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>>(
           (int)ecx0,
           a3,
           a4);
}
