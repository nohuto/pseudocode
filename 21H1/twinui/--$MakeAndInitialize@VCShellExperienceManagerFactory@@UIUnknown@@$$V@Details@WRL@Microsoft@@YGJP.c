/*
 * XREFs of ??$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011CFB8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellExperienceManagerFactory@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011CF60 (-CreateInstance@-$SimpleClassFactory@VCShellExperienceManagerFactory@@$0A@@WRL@Microsoft@@UAGJPA.c)
 * Callees:
 *     ?AddRef@CShellExperienceManagerFactory@@UAGKXZ @ 0x100A7B90 (-AddRef@CShellExperienceManagerFactory@@UAGKXZ.c)
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QAEJXZ @ 0x1011D04D (-RuntimeClassInitialize@CShellExperienceManagerFactory@@QAEJXZ.c)
 *     ??0CShellExperienceManagerFactory@@QAE@XZ @ 0x1011D0B4 (--0CShellExperienceManagerFactory@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101243B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_101243B0.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VCImmersiveShellComponentWithGITSite@@UIWeakReferenceSource@@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10240F66 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VCImmer.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CShellExperienceManagerFactory,IUnknown,>(
        CShellExperienceManagerFactory **this)
{
  CShellExperienceManagerFactory *v2; // eax
  CShellExperienceManagerFactory *v3; // edi
  int CanCastTo; // ebx
  _DWORD *v5; // ecx
  signed __int32 (__stdcall *v6)(CShellExperienceManagerFactory *); // esi
  int v8; // ecx

  *this = 0;
  v2 = (CShellExperienceManagerFactory *)operator new(0xD4u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = CShellExperienceManagerFactory::CShellExperienceManagerFactory(v2);
  CanCastTo = CShellExperienceManagerFactory::RuntimeClassInitialize(v3);
  if ( CanCastTo >= 0 )
  {
    *this = 0;
    if ( InlineIsEqualGUID(&_GUID_00000000_0000_0000_c000_000000000046, &_GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v5, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *this = v3;
      v6 = *(signed __int32 (__stdcall **)(CShellExperienceManagerFactory *))(*(_DWORD *)v3 + 4);
      if ( v6 == CShellExperienceManagerFactory::AddRef )
        CShellExperienceManagerFactory::AddRef(v3);
      else
        ((void (__thiscall *)(_DWORD, CShellExperienceManagerFactory *))v6)(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::CanCastTo(
                    v3,
                    v8,
                    this,
                    v8);
      if ( CanCastTo >= 0 )
        (*(void (__thiscall **)(_DWORD, CShellExperienceManagerFactory *))(*(_DWORD *)*this + 4))(
          *(_DWORD *)(*(_DWORD *)*this + 4),
          *this);
    }
  }
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::Release(v3);
  return CanCastTo;
}
