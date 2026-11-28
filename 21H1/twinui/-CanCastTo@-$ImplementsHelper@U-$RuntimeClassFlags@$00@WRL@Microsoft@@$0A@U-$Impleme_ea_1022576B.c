/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCCustomPropertyProviderWithMapImpl@@@Details@23@UIWeakReferenceSource@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1022576B
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyProviderWithMapImpl@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyProviderWithMapImpl@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@123@ABU_GUID@@PAPAX@Z @ 0x102231FC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyP.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIPropertyValueProvider@Storage@Internal@Windows@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1022052B (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIPropertyValueProvider.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10225675 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakRefer_ea_10225675.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CCustomPropertyProviderWithMapImpl>,IWeakReferenceSource,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::CanCastTo(
        char *this,
        _DWORD *a2,
        char **a3,
        int a4)
{
  _DWORD *v5; // ecx
  int result; // eax

  if ( InlineIsEqualGUID(a2, &_GUID_7c925755_3e48_42b4_8677_76372267033f) )
  {
    *a3 = this;
    result = 0;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider>::CanCastTo(
               this + 4,
               v5,
               a3,
               (int)v5);
    if ( result != -2147467262 )
      return result;
    result = -2147467262;
  }
  if ( result == -2147467262 )
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::CanCastTo(
             this + 20,
             a2,
             a3,
             (int)v5);
  return result;
}
