/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C42FE
 * Callers:
 *     ?QueryInterface@CShellExperienceManagerFactory@@UAGJABU_GUID@@PAPAX@Z @ 0x100C28C0 (-QueryInterface@CShellExperienceManagerFactory@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VCImmersiveShellComponentWithGITSite@@UIWeakReferenceSource@@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10240F66 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VCImmer.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 != 56
    || a2[1] != *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data2
    || a2[2] != *(_DWORD *)_GUID_00000038_0000_0000_c000_000000000046.Data4
    || a2[3] != *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
  {
    this += 4;
    if ( *a2 != 781175576
      || a2[1] != *(_DWORD *)&_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5.Data2
      || a2[2] != *(_DWORD *)_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5.Data4
      || a2[3] != *(_DWORD *)&_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5.Data4[4] )
    {
      return -2147467262;
    }
  }
  *a3 = this;
  return 0;
}
