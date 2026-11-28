/*
 * XREFs of ??$MakeAndInitialize@VContactCardExperienceContractRedirector@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVContactCardExperienceContractRedirector@@@Z @ 0x10216858
 * Callers:
 *     ??$CreateActivationFactory@VContactCardExperienceContractRedirector@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x10216740 (--$CreateActivationFactory@VContactCardExperienceContractRedirector@@@Details@WRL@Microsoft@@YGJ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRedirector@Contracts@Foundation@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@QAE@XZ @ 0x10216907 (--0-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRedirect.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRedirector@Contracts@Foundation@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UAGKXZ @ 0x102169B0 (-AddRef@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactor_ea_102169B0.c)
 *     ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRedirector@Contracts@Foundation@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UAGKXZ @ 0x10216B60 (-Release@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UIActivationFacto_ea_10216B60.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<ContactCardExperienceContractRedirector,ContactCardExperienceContractRedirector,>(
        _DWORD *this)
{
  int v2; // edi
  _DWORD *v3; // eax
  _DWORD *v4; // esi

  v2 = 0;
  *this = 0;
  v3 = operator new(0x34u);
  v4 = v3;
  if ( !v3 )
    return -2147024882;
  Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(v3);
  *v4 = &ContactCardExperienceContractRedirector::`vftable';
  v4[1] = &ContactCardExperienceContractRedirector::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>>'};
  v4[5] = &ContactCardExperienceContractRedirector::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>>'};
  Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v4);
  *this = v4;
  Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v4);
  return v2;
}
