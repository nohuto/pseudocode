/*
 * XREFs of ??0CShellExperienceManagerFactory@@QAE@XZ @ 0x1011D0B4
 * Callers:
 *     ??$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011CFB8 (--$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJP.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1011D13E (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VCImmersiveShellComponentW_ea_1011D13E.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x10127B91 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 */

CShellExperienceManagerFactory *__thiscall CShellExperienceManagerFactory::CShellExperienceManagerFactory(
        CShellExperienceManagerFactory *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>();
  *(_DWORD *)this = &CShellExperienceManagerFactory::`vftable'{for `IInspectable'};
  *((_DWORD *)this + 1) = &CShellExperienceManagerFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>'};
  *((_DWORD *)this + 6) = &CShellExperienceManagerFactory::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 7) = &CShellExperienceManagerFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 14) = &CShellExperienceManagerFactory::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 15) = &CShellExperienceManagerFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>'};
  *((_BYTE *)this + 72) = 0;
  InitializeSRWLock((PSRWLOCK)this + 19);
  `eh vector constructor iterator'(
    (char *)this + 80,
    4u,
    0x21u,
    (void (__thiscall *)(void *))Microsoft::WRL::ComPtr<ISharedBitmap>::ComPtr<ISharedBitmap>,
    (void (__thiscall *)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  return this;
}
