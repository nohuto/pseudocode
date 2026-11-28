/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRedirector@Contracts@Foundation@Internal@Windows@@@23@VNil@Details@23@V6723@V6723@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10216A27
 * Callers:
 *     ??$AsIID@V?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRedirector@Contracts@Foundation@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KGJPAV?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRedirector@Contracts@Foundation@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@23@ABU_GUID@@PAPAX@Z @ 0x102166C4 (--$AsIID@V-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractR.c)
 *     ??$CreateActivationFactory@VContactCardExperienceContractRedirector@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x10216740 (--$CreateActivationFactory@VContactCardExperienceContractRedirector@@@Details@WRL@Microsoft@@YGJ.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z @ 0x100C40A6 (-CanCastTo@FtmBase@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIActivationFactoryContractRedirector@Contracts@Foundation@Internal@Windows@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x102169FB (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIActivationFactoryCont.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
        int this,
        struct _GUID *a2,
        void **a3,
        int a4)
{
  int result; // eax
  int v6; // ecx

  if ( InlineIsEqualGUID(a2, &_GUID_00000035_0000_0000_c000_000000000046) )
  {
    *a3 = (void *)this;
    return 0;
  }
  else
  {
    result = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(this + 4), a2, a3);
    if ( result == -2147467262 )
    {
      result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>::CanCastTo(
                 (void *)(v6 + 16),
                 a2,
                 a3,
                 v6);
      if ( result == -2147467262 )
        return -2147467262;
    }
  }
  return result;
}
