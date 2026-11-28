/*
 * XREFs of ?QueryInterface@CShellExperienceManagerFactory@@UAGJABU_GUID@@PAPAX@Z @ 0x100C28C0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellExperienceManagerFactory@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011CF60 (-CreateInstance@-$SimpleClassFactory@VCShellExperienceManagerFactory@@$0A@@WRL@Microsoft@@UAGJPA.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015AF30 (-QueryInterface@CShellExperienceManagerFactory@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x1015AF40 (-QueryInterface@CShellExperienceManagerFactory@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x1015AF50 (-QueryInterface@CShellExperienceManagerFactory@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@WDI@AGJABU_GUID@@PAPAX@Z @ 0x1015AF60 (-QueryInterface@CShellExperienceManagerFactory@@WDI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x1015AF70 (-QueryInterface@CShellExperienceManagerFactory@@WDM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?AddRef@CShellExperienceManagerFactory@@UAGKXZ @ 0x100A7B90 (-AddRef@CShellExperienceManagerFactory@@UAGKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100BDD80 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellCompone.c)
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C42FE (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefer_ea_100C42FE.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CShellExperienceManagerFactory::QueryInterface(
        CShellExperienceManagerFactory *this,
        struct _GUID *a2,
        void **a3)
{
  int CanCastTo; // edi
  signed __int32 (__stdcall *v4)(CShellExperienceManagerFactory *); // esi
  CShellExperienceManagerFactory *v6; // [esp-4h] [ebp-14h]
  const struct _GUID *v7; // [esp+0h] [ebp-10h]
  const struct _GUID *v8; // [esp+0h] [ebp-10h]
  const struct _GUID *v9; // [esp+0h] [ebp-10h]
  const struct _GUID *v10; // [esp+0h] [ebp-10h]
  const struct _GUID *v11; // [esp+4h] [ebp-Ch]
  const struct _GUID *v12; // [esp+4h] [ebp-Ch]
  const struct _GUID *v13; // [esp+4h] [ebp-Ch]
  const struct _GUID *v14; // [esp+4h] [ebp-Ch]

  CanCastTo = 0;
  *a3 = 0;
  if ( InlineIsEqualGUID(v7, v11) || InlineIsEqualGUID(v8, v12) )
  {
    *a3 = this;
    v6 = this;
    v4 = *(signed __int32 (__stdcall **)(CShellExperienceManagerFactory *))(*(_DWORD *)this + 4);
    if ( v4 == CShellExperienceManagerFactory::AddRef )
    {
      CShellExperienceManagerFactory::AddRef(this);
      return CanCastTo;
    }
    goto LABEL_11;
  }
  if ( InlineIsEqualGUID(v9, v13) )
  {
    *a3 = this;
LABEL_10:
    v6 = (CShellExperienceManagerFactory *)*a3;
    v4 = *(signed __int32 (__stdcall **)(CShellExperienceManagerFactory *))(*(_DWORD *)*a3 + 4);
LABEL_11:
    ((void (__thiscall *)(signed __int32 (__stdcall *)(CShellExperienceManagerFactory *), CShellExperienceManagerFactory *))v4)(
      v4,
      v6);
    return CanCastTo;
  }
  if ( InlineIsEqualGUID(v10, v14) )
  {
    *a3 = (char *)this + 4;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::CanCastTo(
                  (char *)this + 24,
                  a2,
                  a3,
                  -2147467262);
    if ( CanCastTo == -2147467262 )
      CanCastTo = -2147467262;
  }
  if ( CanCastTo == -2147467262 )
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::CanCastTo(
                  a2,
                  a3,
                  -2147467262);
  if ( CanCastTo >= 0 )
    goto LABEL_10;
  return CanCastTo;
}
