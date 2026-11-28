/*
 * XREFs of ?AddRef@CShellExperienceManagerFactory@@UAGKXZ @ 0x100A7B90
 * Callers:
 *     ?QueryInterface@CShellExperienceManagerFactory@@UAGJABU_GUID@@PAPAX@Z @ 0x100C28C0 (-QueryInterface@CShellExperienceManagerFactory@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011CFB8 (--$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJP.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@123@ABU_GUID@@PAPAX@Z @ 0x10124736 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_10124736.c)
 *     ?AddRef@CShellExperienceManagerFactory@@W3AGKXZ @ 0x1015AE40 (-AddRef@CShellExperienceManagerFactory@@W3AGKXZ.c)
 *     ?AddRef@CShellExperienceManagerFactory@@WBI@AGKXZ @ 0x1015AE50 (-AddRef@CShellExperienceManagerFactory@@WBI@AGKXZ.c)
 *     ?AddRef@CShellExperienceManagerFactory@@WBM@AGKXZ @ 0x1015AE60 (-AddRef@CShellExperienceManagerFactory@@WBM@AGKXZ.c)
 *     ?AddRef@CShellExperienceManagerFactory@@WDI@AGKXZ @ 0x1015AE70 (-AddRef@CShellExperienceManagerFactory@@WDI@AGKXZ.c)
 *     ?AddRef@CShellExperienceManagerFactory@@WDM@AGKXZ @ 0x1015AE80 (-AddRef@CShellExperienceManagerFactory@@WDM@AGKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QAEKXZ @ 0x1019E2BA (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QAEKXZ.c)
 */

signed __int32 __stdcall CShellExperienceManagerFactory::AddRef(CShellExperienceManagerFactory *this)
{
  signed __int32 i; // ecx
  signed __int32 v2; // esi
  signed __int32 v3; // eax

  for ( i = *((_DWORD *)this + 17); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v2 = i + 1;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 17, i + 1, i);
    if ( v3 == i )
      return v2;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * i + 12));
}
