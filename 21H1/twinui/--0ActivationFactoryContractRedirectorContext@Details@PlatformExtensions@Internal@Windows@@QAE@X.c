/*
 * XREFs of ??0ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@QAE@XZ @ 0x10214118
 * Callers:
 *     ??$MakeAndInitialize@VActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@45@AAUWindowId@WindowManagement@ApplicationModel@45@@Details@WRL@Microsoft@@YGJPAPAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@AAUWindowId@WindowManagement@ApplicationModel@67@@Z @ 0x10213AD2 (--$MakeAndInitialize@VActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Inte.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x102140C3 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIActivationFactoryContractRedirectorC.c)
 */

Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *__thiscall Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::ActivationFactoryContractRedirectorContext(
        Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *this)
{
  Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Microsoft::WRL::FtmBase>(this);
  *((_DWORD *)this + 8) = 0;
  result = this;
  *(_DWORD *)this = &Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::`vftable';
  *((_DWORD *)this + 1) = &Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 9) = 0;
  return result;
}
